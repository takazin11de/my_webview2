#include "my_webview2.h"

#if 1
#include "my_windows.h"
#else
#include <windows.h>
#endif

#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>

ICoreWebView2Controller *g_controller = NULL;
ICoreWebView2 *g_webview = NULL;

HWND g_hwnd = NULL;

LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
  switch (msg) {
  case WM_SIZE:
    if (g_controller) {
      RECT rc;
      GetClientRect(hwnd, &rc);
      g_controller->vt->put_Bounds(g_controller, rc);
    }
    return 0;

  case WM_DESTROY:
    if (g_webview)
      g_webview->vt->Release(g_webview);

    if (g_controller)
      g_controller->vt->Release(g_controller);

    PostQuitMessage(0);
    return 0;
  }

  return DefWindowProcW(hwnd, msg, wp, lp);
}

DEF_Interface(EnvironmentCompletedHandler);
DEF_Interface(ControllerCompletedHandler);

int ControllerCompletedHandler_Init(ControllerCompletedHandler **self);

BEGIN_Interface_inher(EnvironmentCompletedHandler, ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler);

struct EnvironmentCompletedHandler_vt {
  HRESULT (*QueryInterface)(EnvironmentCompletedHandler *self, REFIID riid, void **ppvObject);
  ULONG (*AddRef)(EnvironmentCompletedHandler *self);
  ULONG (*Release)(EnvironmentCompletedHandler *self);
  //
  HRESULT (*Invoke)(EnvironmentCompletedHandler *self, HRESULT result, ICoreWebView2Environment *env);
};
struct EnvironmentCompletedHandler {
  struct EnvironmentCompletedHandler_vt *vt;
  AtomicUint32 ref;
};

HRESULT EnvironmentCompletedHandler_QueryInterface(EnvironmentCompletedHandler *self, REFIID riid, void **ppvObject) {
  if (ppvObject == NULL) {
    return E_POINTER;
  }
  if (GUID_eq((GUID *)riid, &Interface_uuid(MyIUnknown)) || GUID_eq((GUID *)riid, &Interface_uuid(EnvironmentCompletedHandler))) {
    *ppvObject = self;
    MyIUnknown_AddRef((MyIUnknown *)self);
    return S_OK;
  }
  *ppvObject = NULL;
  return E_NOINTERFACE;
}
ULONG EnvironmentCompletedHandler_AddRef(EnvironmentCompletedHandler *self) { return MyIUnknown_AddRef((MyIUnknown *)self); }
ULONG EnvironmentCompletedHandler_Release(EnvironmentCompletedHandler *self) { return MyIUnknown_Release((MyIUnknown *)self); }
HRESULT EnvironmentCompletedHandler_Invoke(EnvironmentCompletedHandler *self, HRESULT result, ICoreWebView2Environment *env) {
  if (!env)
    return E_FAIL;

  ControllerCompletedHandler *handler;

  ControllerCompletedHandler_Init(&handler);
  return env->vt->CreateCoreWebView2Controller(env, g_hwnd, (ICoreWebView2CreateCoreWebView2ControllerCompletedHandler *)handler);
}

int EnvironmentCompletedHandler_Init(EnvironmentCompletedHandler **self) {

  *self = malloc(sizeof(EnvironmentCompletedHandler));
  if (*self == NULL) {
    return E_FAIL;
  }
  AtomicUint32_store(&(*self)->ref, 0);
  (*self)->vt = malloc(sizeof(struct EnvironmentCompletedHandler_vt));
  (*self)->vt->QueryInterface = EnvironmentCompletedHandler_QueryInterface;
  (*self)->vt->AddRef = EnvironmentCompletedHandler_AddRef;
  (*self)->vt->Release = EnvironmentCompletedHandler_Release;
  (*self)->vt->Invoke = EnvironmentCompletedHandler_Invoke;
  return S_OK;
}

BEGIN_Interface_inher(ControllerCompletedHandler, ICoreWebView2CreateCoreWebView2ControllerCompletedHandler);
struct ControllerCompletedHandler_vt {
  HRESULT (*QueryInterface)(ControllerCompletedHandler *self, REFIID riid, void **ppvObject);
  ULONG (*AddRef)(ControllerCompletedHandler *self);
  ULONG (*Release)(ControllerCompletedHandler *self);
  //
  HRESULT (*Invoke)(ControllerCompletedHandler *self, HRESULT result, ICoreWebView2Controller *controller);
};
struct ControllerCompletedHandler {
  struct ControllerCompletedHandler_vt *vt;
  AtomicUint32 ref;
};
HRESULT ControllerCompletedHandler_QueryInterface(ControllerCompletedHandler *self, REFIID riid, void **ppvObject) {
  if (ppvObject == NULL) {
    return E_POINTER;
  }
  if (GUID_eq((GUID *)riid, &Interface_uuid(MyIUnknown)) || GUID_eq((GUID *)riid, &Interface_uuid(ControllerCompletedHandler))) {
    *ppvObject = self;
    MyIUnknown_AddRef((MyIUnknown *)self);
    return S_OK;
  }
  *ppvObject = NULL;
  return E_NOINTERFACE;
}
ULONG ControllerCompletedHandler_AddRef(ControllerCompletedHandler *self) { return MyIUnknown_AddRef((MyIUnknown *)self); }
ULONG ControllerCompletedHandler_Release(ControllerCompletedHandler *self) { return MyIUnknown_Release((MyIUnknown *)self); }
HRESULT ControllerCompletedHandler_Invoke(ControllerCompletedHandler *self, HRESULT result, ICoreWebView2Controller *controller) {
  if (!controller)
    return E_FAIL;

  g_controller = controller;
  g_controller->vt->AddRef(g_controller);

  RECT rc;
  GetClientRect(g_hwnd, &rc);
  g_controller->vt->put_Bounds(g_controller, rc);
  g_controller->vt->get_CoreWebView2(g_controller, &g_webview);
  g_webview->vt->Navigate(g_webview, L"https://www.google.com");

  ICoreWebView2Settings *settings;
  g_webview->vt->get_Settings(g_webview, &settings);
  settings->vt->put_AreDefaultContextMenusEnabled(settings, 0);
  // settings->vtable->put_AreDevToolsEnabled(settings, 0);
  settings->vt->put_IsStatusBarEnabled(settings, 0);
  settings->vt->Release(settings);

  return S_OK;
}
int ControllerCompletedHandler_Init(ControllerCompletedHandler **self) {

  *self = malloc(sizeof(ControllerCompletedHandler));
  if (*self == NULL) {
    return E_FAIL;
  }
  AtomicUint32_store(&(*self)->ref, 0);
  (*self)->vt = malloc(sizeof(struct ControllerCompletedHandler_vt));
  (*self)->vt->QueryInterface = ControllerCompletedHandler_QueryInterface;
  (*self)->vt->AddRef = ControllerCompletedHandler_AddRef;
  (*self)->vt->Release = ControllerCompletedHandler_Release;
  (*self)->vt->Invoke = ControllerCompletedHandler_Invoke;
  return S_OK;
}

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd) {
  CoInitializeEx(NULL, COINIT_APARTMENTTHREADED);

  WNDCLASSW wc = {};
  wc.lpfnWndProc = WndProc;
  wc.hInstance = hInstance;
  wc.lpszClassName = L"WebView2Sample";

  RegisterClassW(&wc);

  g_hwnd = CreateWindowExW(0, wc.lpszClassName, L"WebView2", WS_OVERLAPPEDWINDOW, CW_USEDEFAULT, CW_USEDEFAULT, 1024, 768, NULL, NULL, hInstance, NULL);

  ShowWindow(g_hwnd, nShowCmd);

  EnvironmentCompletedHandler *handler;
  EnvironmentCompletedHandler_Init(&handler);

  CreateCoreWebView2EnvironmentWithOptions(NULL, NULL, NULL, (ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler *)handler);

  MSG msg;
  while (GetMessageW(&msg, NULL, 0, 0)) {
    TranslateMessage(&msg);
    DispatchMessageW(&msg);
  }

  CoUninitialize();
  return 0;
}
