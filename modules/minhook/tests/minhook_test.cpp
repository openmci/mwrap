#include <windows.h>

import std;
import mcpplibs.mwrap.minhook;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using mcpplibs::mwrap::minhook::macros::MH_ALL_HOOKS;

// The targets have bodies longer than the five bytes a jump takes, are not inlined, and are called
// through volatile pointers, so that each call runs the code at the address the hook rewrites.
__declspec(noinline) int add(int a, int b) {
    volatile int sum = a;
    sum = sum + b;
    return sum;
}

__declspec(noinline) int twice(int a) {
    volatile int product = a;
    product = product * 2;
    return product;
}

using add_type = int (*)(int, int);
using twice_type = int (*)(int);

add_type real_add = nullptr;
twice_type real_twice = nullptr;

int add_detour(int a, int b) { return real_add(a, b) + 100; }
int twice_detour(int a) { return real_twice(a) + 1; }

DWORD(WINAPI* real_get_tick_count)() = nullptr;
DWORD WINAPI tick_detour() { return 1234; }

LPVOID address_of(auto function) { return reinterpret_cast<LPVOID>(function); }

UTest hook_and_call_the_original{"a hooked function reaches the detour, which calls the original", [] {
    add_type volatile call = &add;
    expect(fatal(eq(MH_Initialize(), MH_OK)));
    expect(eq(MH_Initialize(), MH_ERROR_ALREADY_INITIALIZED));
    expect(fatal(eq(MH_CreateHook(address_of(&add), address_of(&add_detour),
                                  reinterpret_cast<LPVOID*>(&real_add)), MH_OK)));
    expect(eq(MH_CreateHook(address_of(&add), address_of(&add_detour), nullptr), MH_ERROR_ALREADY_CREATED));
    expect(eq(call(2, 3), 5)) << "created, not yet enabled";
    expect(fatal(eq(MH_EnableHook(address_of(&add)), MH_OK)));
    expect(eq(MH_EnableHook(address_of(&add)), MH_ERROR_ENABLED));
    expect(eq(call(2, 3), 105));
    expect(eq(real_add(2, 3), 5)) << "the trampoline is the original";
    expect(eq(MH_DisableHook(address_of(&add)), MH_OK));
    expect(eq(call(2, 3), 5));
    expect(eq(MH_DisableHook(address_of(&add)), MH_ERROR_DISABLED));
    expect(eq(MH_RemoveHook(address_of(&add)), MH_OK));
    expect(eq(MH_EnableHook(address_of(&add)), MH_ERROR_NOT_CREATED));
    expect(eq(MH_Uninitialize(), MH_OK));
    expect(eq(MH_Uninitialize(), MH_ERROR_NOT_INITIALIZED));
}};

UTest queued_hooks{"queued hooks take effect together, and MH_ALL_HOOKS names every one", [] {
    add_type volatile call_add = &add;
    twice_type volatile call_twice = &twice;
    expect(fatal(eq(MH_Initialize(), MH_OK)));
    expect(fatal(eq(MH_CreateHook(address_of(&add), address_of(&add_detour),
                                  reinterpret_cast<LPVOID*>(&real_add)), MH_OK)));
    expect(fatal(eq(MH_CreateHook(address_of(&twice), address_of(&twice_detour),
                                  reinterpret_cast<LPVOID*>(&real_twice)), MH_OK)));
    expect(eq(MH_QueueEnableHook(MH_ALL_HOOKS), MH_OK));
    expect(eq(call_add(1, 1), 2)) << "queued, not yet applied";
    expect(eq(MH_ApplyQueued(), MH_OK));
    expect(eq(call_add(1, 1), 102));
    expect(eq(call_twice(21), 43));
    expect(eq(MH_QueueDisableHook(address_of(&twice)), MH_OK));
    expect(eq(MH_ApplyQueued(), MH_OK));
    expect(eq(call_add(1, 1), 102));
    expect(eq(call_twice(21), 42));
    expect(eq(MH_DisableHook(MH_ALL_HOOKS), MH_OK));
    expect(eq(call_add(1, 1), 2));
    expect(eq(MH_Uninitialize(), MH_OK));
}};

UTest hook_a_windows_function{"a function of kernel32 is hooked by its name", [] {
    expect(fatal(eq(MH_Initialize(), MH_OK)));
    LPVOID target = nullptr;
    expect(fatal(eq(MH_CreateHookApiEx(L"kernel32", "GetTickCount", address_of(&tick_detour),
                                       reinterpret_cast<LPVOID*>(&real_get_tick_count), &target), MH_OK)));
    auto volatile call = reinterpret_cast<DWORD(WINAPI*)()>(
        reinterpret_cast<void*>(GetProcAddress(GetModuleHandleW(L"kernel32"), "GetTickCount")));
    expect(fatal(eq(MH_EnableHook(target), MH_OK)));
    expect(eq(call(), DWORD{1234}));
    expect(ne(real_get_tick_count(), DWORD{1234}));
    expect(eq(MH_DisableHook(target), MH_OK));
    expect(ne(call(), DWORD{1234}));
    expect(eq(MH_CreateHookApi(L"no-such-module", "f", address_of(&tick_detour), nullptr),
              MH_ERROR_MODULE_NOT_FOUND));
    expect(eq(MH_CreateHookApi(L"kernel32", "no_such_function", address_of(&tick_detour), nullptr),
              MH_ERROR_FUNCTION_NOT_FOUND));
    expect(eq(MH_Uninitialize(), MH_OK));
}};

UTest not_code{"an address that is not code is refused, and the status has a name", [] {
    static int data = 0;
    expect(fatal(eq(MH_Initialize(), MH_OK)));
    expect(eq(MH_CreateHook(&data, address_of(&add_detour), nullptr), MH_ERROR_NOT_EXECUTABLE));
    expect(eq(MH_Uninitialize(), MH_OK));
    expect(eq(std::string_view{MH_StatusToString(MH_ERROR_NOT_EXECUTABLE)},
              std::string_view{"MH_ERROR_NOT_EXECUTABLE"}));
    expect(eq(std::string_view{MH_StatusToString(MH_OK)}, std::string_view{"MH_OK"}));
}};
