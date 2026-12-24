#include <windows.h>
#include <MinHook.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

__declspec(noinline) int triple(int a) {
    volatile int product = a;
    product = product * 3;
    return product;
}

int (*original_triple)(int) = nullptr;
int triple_detour(int a) { return original_triple(a) + 1; }

UTest hook_through_the_header{"compat.minhook hooks a function", [] {
    int (*volatile call)(int) = &triple;
    expect(fatal(eq(MH_Initialize(), MH_OK)));
    expect(fatal(eq(MH_CreateHook(reinterpret_cast<LPVOID>(&triple), reinterpret_cast<LPVOID>(&triple_detour),
                                  reinterpret_cast<LPVOID*>(&original_triple)), MH_OK)));
    expect(fatal(eq(MH_EnableHook(MH_ALL_HOOKS), MH_OK)));
    expect(eq(call(5), 16));
    expect(eq(MH_Uninitialize(), MH_OK));
    expect(eq(call(5), 15)) << "uninitializing takes the hooks out";
}};
