#include "my_webview2.h"

typedef int (*PCreateWebViewEnvironmentWithOptionsInternal)(int checkRunningInstance, int runtimeType, wchar_t *userDataFolder, IUnknown *environmentOptions,
                                                            ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler *webViewEnvironmentCreatedHandler);

static wchar_t dllPath2[MAX_PATH] = L"\\EBWebView\\x64\\EmbeddedBrowserWebView.dll";

int CreateCoreWebView2EnvironmentWithOptions(wchar_t *browserExecutableFolder, wchar_t *userDataFolder, ICoreWebView2EnvironmentOptions *environmentOptions,
                                             ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler *environmentCreatedHandler) {
  wchar_t runtimePath[MAX_PATH];
  size_t size = sizeof(runtimePath);
 
  HKEY hKey;

  LONG result = RegOpenKeyExW((HKEY)HKEY_LOCAL_MACHINE,
                              L"Software\\Microsoft\\EdgeUpdate\\ClientState\\"
                              L"{F3017226-FE2A-4295-8BDF-00C3A9A7E4C5}",
                              0, KEY_READ | KEY_WOW64_32KEY, &hKey);

  if (result != ERROR_SUCCESS) {
    return 1;
  }

  result = RegQueryValueExW(hKey, L"EBWebView", NULL, NULL, (LPBYTE)runtimePath, (LPDWORD)&size);

  RegCloseKey(hKey);

  if (result != ERROR_SUCCESS) {
    return 1;
  }

  wchar_t dllPath[MAX_PATH];

  for (int i = 0, f = 0, offset = 0; i < MAX_PATH; i++) {
    if (f == 0 && runtimePath[i] == 0) {
      f = 1;
      offset = i;
    }
    if (f == 0) {
      dllPath[i] = runtimePath[i];
    }
    if (f == 1) {
      if (dllPath2[i - offset] == 0) {
        f = 2;
      }
      dllPath[i] = dllPath2[i - offset];
    }
    if (f == 2) {
      dllPath[i] = 0;
    }
  }

  DWORD attr = GetFileAttributesW(dllPath);

  if (attr == INVALID_FILE_ATTRIBUTES) {
    return 1;
  }

  HMODULE module = LoadLibraryW(dllPath);

  if (!module) {
    return 1;
  }

  PCreateWebViewEnvironmentWithOptionsInternal CreateWebViewEnvironmentWithOptionsInternal =
      (PCreateWebViewEnvironmentWithOptionsInternal)GetProcAddress(module, "CreateWebViewEnvironmentWithOptionsInternal");

  if (!CreateWebViewEnvironmentWithOptionsInternal) {
    FreeLibrary(module);
    return 1;
  }

  CreateWebViewEnvironmentWithOptionsInternal(1, 0, userDataFolder, (IUnknown *)environmentOptions, environmentCreatedHandler);

  FreeLibrary(module);

  return 0;
}