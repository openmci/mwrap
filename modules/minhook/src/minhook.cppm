// mcpplibs.mwrap.minhook — MinHook, API hooking for Windows on x86 and x86_64, as a C++ module. Every
// exported name is the upstream global of <MinHook.h>, unchanged; its one macro, MH_ALL_HOOKS, is in
// mcpplibs.mwrap.minhook.macros, re-exported here. The parameters are Windows SDK types (LPVOID,
// LPCWSTR, ...), which the module does not export: a program that names them includes <windows.h>.
module;
#include <MinHook.h>

export module mcpplibs.mwrap.minhook;

export import mcpplibs.mwrap.minhook.macros;

// types
export using ::MH_STATUS;

// enumerators
export using ::MH_ERROR_ALREADY_CREATED;
export using ::MH_ERROR_ALREADY_INITIALIZED;
export using ::MH_ERROR_DISABLED;
export using ::MH_ERROR_ENABLED;
export using ::MH_ERROR_FUNCTION_NOT_FOUND;
export using ::MH_ERROR_MEMORY_ALLOC;
export using ::MH_ERROR_MEMORY_PROTECT;
export using ::MH_ERROR_MODULE_NOT_FOUND;
export using ::MH_ERROR_NOT_CREATED;
export using ::MH_ERROR_NOT_EXECUTABLE;
export using ::MH_ERROR_NOT_INITIALIZED;
export using ::MH_ERROR_UNSUPPORTED_FUNCTION;
export using ::MH_OK;
export using ::MH_UNKNOWN;

// functions
export using ::MH_ApplyQueued;
export using ::MH_CreateHook;
export using ::MH_CreateHookApi;
export using ::MH_CreateHookApiEx;
export using ::MH_DisableHook;
export using ::MH_EnableHook;
export using ::MH_Initialize;
export using ::MH_QueueDisableHook;
export using ::MH_QueueEnableHook;
export using ::MH_RemoveHook;
export using ::MH_StatusToString;
export using ::MH_Uninitialize;
