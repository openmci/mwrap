/* A stand-in for <windows.h> for the export audit (tools/surface.py), which runs on Linux: the names <MinHook.h>
 * takes from the Windows SDK, as the SDK declares them. No build of the library reads this directory. */
#ifndef MWRAP_AUDIT_WINDOWS_H
#define MWRAP_AUDIT_WINDOWS_H

#define WINAPI
#define VOID void
typedef void *LPVOID;
typedef const char *LPCSTR;
typedef __WCHAR_TYPE__ WCHAR;
typedef const WCHAR *LPCWSTR;
#ifndef NULL
#define NULL ((void *)0)
#endif

#endif
