#include "my_com.h"

#if 1
#include "my_windows.h"
#else
#include <windows.h>
#endif

#include <stddef.h>
#include <stdint.h>

#ifndef MY_WEBVIEW2_H
#define MY_WEBVIEW2_H
#ifdef __cplusplus
extern "C" {
#endif

DEF_Interface(ICoreWebView2HttpHeadersCollectionIterator);
DEF_Interface(ICoreWebView2);
DEF_Interface(ICoreWebView2WebResourceResponse);
DEF_Interface(ICoreWebView2Controller);
DEF_Interface(ICoreWebView2Environment);

typedef enum COREWEBVIEW2_MOVE_FOCUS_REASON {
  COREWEBVIEW2_MOVE_FOCUS_REASON_PROGRAMMATIC = 0,
  COREWEBVIEW2_MOVE_FOCUS_REASON_NEXT = 1,
  COREWEBVIEW2_MOVE_FOCUS_REASON_PREVIOUS = 2
} COREWEBVIEW2_MOVE_FOCUS_REASON;

typedef enum COREWEBVIEW2_KEY_EVENT_KIND {
  COREWEBVIEW2_KEY_EVENT_KIND_KEY_DOWN = 0,
  COREWEBVIEW2_KEY_EVENT_KIND_KEY_UP = 1,
  COREWEBVIEW2_KEY_EVENT_KIND_SYSTEM_KEY_DOWN = 2,
  COREWEBVIEW2_KEY_EVENT_KIND_SYSTEM_KEY_UP = 3
} COREWEBVIEW2_KEY_EVENT_KIND;

typedef enum COREWEBVIEW2_WEB_ERROR_STATUS {
  COREWEBVIEW2_WEB_ERROR_STATUS_UNKNOWN = 0,
  COREWEBVIEW2_WEB_ERROR_STATUS_CERTIFICATE_COMMON_NAME_IS_INCORRECT = 1,
  COREWEBVIEW2_WEB_ERROR_STATUS_CERTIFICATE_EXPIRED = 2,
  COREWEBVIEW2_WEB_ERROR_STATUS_CLIENT_CERTIFICATE_CONTAINS_ERRORS = 3,
  COREWEBVIEW2_WEB_ERROR_STATUS_CERTIFICATE_REVOKED = 4,
  COREWEBVIEW2_WEB_ERROR_STATUS_CERTIFICATE_IS_INVALID = 5,
  COREWEBVIEW2_WEB_ERROR_STATUS_SERVER_UNREACHABLE = 6,
  COREWEBVIEW2_WEB_ERROR_STATUS_TIMEOUT = 7,
  COREWEBVIEW2_WEB_ERROR_STATUS_ERROR_HTTP_INVALID_SERVER_RESPONSE = 8,
  COREWEBVIEW2_WEB_ERROR_STATUS_CONNECTION_ABORTED = 9,
  COREWEBVIEW2_WEB_ERROR_STATUS_CONNECTION_RESET = 10,
  COREWEBVIEW2_WEB_ERROR_STATUS_DISCONNECTED = 11,
  COREWEBVIEW2_WEB_ERROR_STATUS_CANNOT_CONNECT = 12,
  COREWEBVIEW2_WEB_ERROR_STATUS_HOST_NAME_NOT_RESOLVED = 13,
  COREWEBVIEW2_WEB_ERROR_STATUS_OPERATION_CANCELED = 14,
  COREWEBVIEW2_WEB_ERROR_STATUS_REDIRECT_FAILED = 15,
  COREWEBVIEW2_WEB_ERROR_STATUS_UNEXPECTED_ERROR = 16,
  COREWEBVIEW2_WEB_ERROR_STATUS_VALID_AUTHENTICATION_CREDENTIALS_REQUIRED = 17,
  COREWEBVIEW2_WEB_ERROR_STATUS_VALID_PROXY_AUTHENTICATION_REQUIRED = 18
} COREWEBVIEW2_WEB_ERROR_STATUS;
typedef enum COREWEBVIEW2_SCRIPT_DIALOG_KIND {
  COREWEBVIEW2_SCRIPT_DIALOG_KIND_ALERT = 0,
  COREWEBVIEW2_SCRIPT_DIALOG_KIND_CONFIRM = 1,
  COREWEBVIEW2_SCRIPT_DIALOG_KIND_PROMPT = 2,
  COREWEBVIEW2_SCRIPT_DIALOG_KIND_BEFOREUNLOAD = 3
} COREWEBVIEW2_SCRIPT_DIALOG_KIND;

typedef enum COREWEBVIEW2_PERMISSION_KIND {
  COREWEBVIEW2_PERMISSION_KIND_UNKNOWN_PERMISSION = 0,
  COREWEBVIEW2_PERMISSION_KIND_MICROPHONE = 1,
  COREWEBVIEW2_PERMISSION_KIND_CAMERA = 2,
  COREWEBVIEW2_PERMISSION_KIND_GEOLOCATION = 3,
  COREWEBVIEW2_PERMISSION_KIND_NOTIFICATIONS = 4,
  COREWEBVIEW2_PERMISSION_KIND_OTHER_SENSORS = 5,
  COREWEBVIEW2_PERMISSION_KIND_CLIPBOARD_READ = 6,
  COREWEBVIEW2_PERMISSION_KIND_MULTIPLE_AUTOMATIC_DOWNLOADS = 7,
  COREWEBVIEW2_PERMISSION_KIND_FILE_READ_WRITE = 8,
  COREWEBVIEW2_PERMISSION_KIND_AUTOPLAY = 9,
  COREWEBVIEW2_PERMISSION_KIND_LOCAL_FONTS = 10,
  COREWEBVIEW2_PERMISSION_KIND_MIDI_SYSTEM_EXCLUSIVE_MESSAGES = 11,
  COREWEBVIEW2_PERMISSION_KIND_WINDOW_MANAGEMENT = 12,
  COREWEBVIEW2_PERMISSION_KIND_PERSISTENT_STORAGE = 13
} COREWEBVIEW2_PERMISSION_KIND;

typedef enum COREWEBVIEW2_PERMISSION_STATE {
  COREWEBVIEW2_PERMISSION_STATE_DEFAULT = 0,
  COREWEBVIEW2_PERMISSION_STATE_ALLOW = 1,
  COREWEBVIEW2_PERMISSION_STATE_DENY = 2
} COREWEBVIEW2_PERMISSION_STATE;

typedef enum COREWEBVIEW2_PROCESS_FAILED_KIND {
  COREWEBVIEW2_PROCESS_FAILED_KIND_BROWSER_PROCESS_EXITED = 0,
  COREWEBVIEW2_PROCESS_FAILED_KIND_RENDER_PROCESS_EXITED = 1,
  COREWEBVIEW2_PROCESS_FAILED_KIND_RENDER_PROCESS_UNRESPONSIVE = 2,
  COREWEBVIEW2_PROCESS_FAILED_KIND_FRAME_RENDER_PROCESS_EXITED = 3,
  COREWEBVIEW2_PROCESS_FAILED_KIND_UTILITY_PROCESS_EXITED = 4,
  COREWEBVIEW2_PROCESS_FAILED_KIND_SANDBOX_HELPER_PROCESS_EXITED = 5,
  COREWEBVIEW2_PROCESS_FAILED_KIND_GPU_PROCESS_EXITED = 6,
  COREWEBVIEW2_PROCESS_FAILED_KIND_PPAPI_PLUGIN_PROCESS_EXITED = 7,
  COREWEBVIEW2_PROCESS_FAILED_KIND_PPAPI_BROKER_PROCESS_EXITED = 8,
  COREWEBVIEW2_PROCESS_FAILED_KIND_UNKNOWN_PROCESS_EXITED = 9
} COREWEBVIEW2_PROCESS_FAILED_KIND;

typedef enum COREWEBVIEW2_CAPTURE_PREVIEW_IMAGE_FORMAT {
  COREWEBVIEW2_CAPTURE_PREVIEW_IMAGE_FORMAT_PNG = 0,
  COREWEBVIEW2_CAPTURE_PREVIEW_IMAGE_FORMAT_JPEG = 1,
} COREWEBVIEW2_CAPTURE_PREVIEW_IMAGE_FORMAT;

typedef enum COREWEBVIEW2_WEB_RESOURCE_CONTEXT {
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_ALL = 0,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_DOCUMENT = 1,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_STYLESHEET = 2,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_IMAGE = 3,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_MEDIA = 4,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_FONT = 5,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_SCRIPT = 6,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_XML_HTTP_REQUEST = 7,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_FETCH = 8,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_TEXT_TRACK = 9,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_EVENT_SOURCE = 10,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_WEBSOCKET = 11,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_MANIFEST = 12,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_SIGNED_EXCHANGE = 13,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_PING = 14,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_CSP_VIOLATION_REPORT = 15,
  COREWEBVIEW2_WEB_RESOURCE_CONTEXT_OTHER = 16
} COREWEBVIEW2_WEB_RESOURCE_CONTEXT;

typedef struct {
  int64_t value;
} EventRegistrationToken;

typedef struct {
  UINT32 RepeatCount;
  UINT32 ScanCode;
  BOOL IsExtendedKey;
  BOOL IsMenuKeyDown;
  BOOL WasKeyDown;
  BOOL IsKeyReleased;
} COREWEBVIEW2_PHYSICAL_KEY_STATUS;

BEGIN_Interface(ICoreWebView2HttpRequestHeaders, 0xe86cac0e, 0x5523, 0x465c, 0xb5, 0x36, 0x8f, 0xb9, 0xfc, 0x8c, 0x8c, 0x60);
struct ICoreWebView2HttpRequestHeaders {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2HttpRequestHeaders *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2HttpRequestHeaders *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2HttpRequestHeaders *self);
    //
    HRESULT STDMETHODCALLTYPE (*GetHeader)(ICoreWebView2HttpRequestHeaders *self, LPCWSTR name, LPWSTR *value);
    HRESULT STDMETHODCALLTYPE (*GetHeaders)(ICoreWebView2HttpRequestHeaders *self, LPCWSTR name, ICoreWebView2HttpHeadersCollectionIterator **value);
    HRESULT STDMETHODCALLTYPE (*Contains)(ICoreWebView2HttpRequestHeaders *self, LPCWSTR name, BOOL *value);
    HRESULT STDMETHODCALLTYPE (*SetHeader)(ICoreWebView2HttpRequestHeaders *self, LPCWSTR name, LPCWSTR value);
    HRESULT STDMETHODCALLTYPE (*RemoveHeader)(ICoreWebView2HttpRequestHeaders *self, LPCWSTR name);
    HRESULT STDMETHODCALLTYPE (*GetIterator)(ICoreWebView2HttpRequestHeaders *self, ICoreWebView2HttpHeadersCollectionIterator **value);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2DevToolsProtocolEventReceivedEventArgs, 0x653c2959, 0xbb3a, 0x4377, 0x86, 0x32, 0xb5, 0x8a, 0xda, 0x4e, 0x66, 0xc4);
struct ICoreWebView2DevToolsProtocolEventReceivedEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2DevToolsProtocolEventReceivedEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2DevToolsProtocolEventReceivedEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2DevToolsProtocolEventReceivedEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_ParameterObjectAsJson)(ICoreWebView2DevToolsProtocolEventReceivedEventArgs *self, LPWSTR *value);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2WindowFeatures, 0x5eaf559f, 0xb46e, 0x4397, 0x88, 0x60, 0xe4, 0x22, 0xf2, 0x87, 0xff, 0x1e);
struct ICoreWebView2WindowFeatures {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2WindowFeatures *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2WindowFeatures *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2WindowFeatures *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_HasPosition)(ICoreWebView2WindowFeatures *self, BOOL *value);
    HRESULT STDMETHODCALLTYPE (*get_HasSize)(ICoreWebView2WindowFeatures *self, BOOL *value);
    HRESULT STDMETHODCALLTYPE (*get_Left)(ICoreWebView2WindowFeatures *self, UINT32 *value);
    HRESULT STDMETHODCALLTYPE (*get_Top)(ICoreWebView2WindowFeatures *self, UINT32 *value);
    HRESULT STDMETHODCALLTYPE (*get_Height)(ICoreWebView2WindowFeatures *self, UINT32 *value);
    HRESULT STDMETHODCALLTYPE (*get_Width)(ICoreWebView2WindowFeatures *self, UINT32 *value);
    HRESULT STDMETHODCALLTYPE (*get_ShouldDisplayMenuBar)(ICoreWebView2WindowFeatures *self, BOOL *value);
    HRESULT STDMETHODCALLTYPE (*get_ShouldDisplayStatus)(ICoreWebView2WindowFeatures *self, BOOL *value);
    HRESULT STDMETHODCALLTYPE (*get_ShouldDisplayToolbar)(ICoreWebView2WindowFeatures *self, BOOL *value);
    HRESULT STDMETHODCALLTYPE (*get_ShouldDisplayScrollBars)(ICoreWebView2WindowFeatures *self, BOOL *value);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2WebResourceRequest, 0x97055cd4, 0x512c, 0x4264, 0x8b, 0x5f, 0xe3, 0xf4, 0x46, 0xce, 0xa6, 0xa5);
struct ICoreWebView2WebResourceRequest {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2WebResourceRequest *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2WebResourceRequest *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2WebResourceRequest *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_Uri)(ICoreWebView2WebResourceRequest *self, LPWSTR *uri);
    HRESULT STDMETHODCALLTYPE (*put_Uri)(ICoreWebView2WebResourceRequest *self, LPCWSTR uri);
    HRESULT STDMETHODCALLTYPE (*get_Method)(ICoreWebView2WebResourceRequest *self, LPWSTR *method);
    HRESULT STDMETHODCALLTYPE (*put_Method)(ICoreWebView2WebResourceRequest *self, LPCWSTR method);
    HRESULT STDMETHODCALLTYPE (*get_Content)(ICoreWebView2WebResourceRequest *self, IStream **content);
    HRESULT STDMETHODCALLTYPE (*put_Content)(ICoreWebView2WebResourceRequest *self, IStream *content);
    HRESULT STDMETHODCALLTYPE (*get_Headers)(ICoreWebView2WebResourceRequest *self, ICoreWebView2HttpRequestHeaders **headers);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2Deferral, 0xc10e7f7b, 0xb585, 0x46f0, 0xa6, 0x23, 0x8b, 0xef, 0xbf, 0x3e, 0x4e, 0xe0);
struct ICoreWebView2Deferral {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2Deferral *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2Deferral *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2Deferral *self);
    //
    HRESULT STDMETHODCALLTYPE (*Complete)(ICoreWebView2Deferral *self);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2MoveFocusRequestedEventArgs, 0x2d6aa13b, 0x3839, 0x4a15, 0x92, 0xfc, 0xd8, 0x8b, 0x3c, 0x0d, 0x9c, 0x9d);
struct ICoreWebView2MoveFocusRequestedEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2MoveFocusRequestedEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2MoveFocusRequestedEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2MoveFocusRequestedEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_Reason)(ICoreWebView2MoveFocusRequestedEventArgs *self, COREWEBVIEW2_MOVE_FOCUS_REASON *reason);
    HRESULT STDMETHODCALLTYPE (*get_Handled)(ICoreWebView2MoveFocusRequestedEventArgs *self, BOOL *value);
    HRESULT STDMETHODCALLTYPE (*put_Handled)(ICoreWebView2MoveFocusRequestedEventArgs *self, BOOL value);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2AcceleratorKeyPressedEventArgs, 0x9f760f8a, 0xfb79, 0x42be, 0x99, 0x90, 0x7b, 0x56, 0x90, 0x0f, 0xa9, 0xc7);
struct ICoreWebView2AcceleratorKeyPressedEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2AcceleratorKeyPressedEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2AcceleratorKeyPressedEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2AcceleratorKeyPressedEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_KeyEventKind)(ICoreWebView2AcceleratorKeyPressedEventArgs *self, COREWEBVIEW2_KEY_EVENT_KIND *keyEventKind);
    HRESULT STDMETHODCALLTYPE (*get_VirtualKey)(ICoreWebView2AcceleratorKeyPressedEventArgs *self, UINT *virtualKey);
    HRESULT STDMETHODCALLTYPE (*get_KeyEventLParam)(ICoreWebView2AcceleratorKeyPressedEventArgs *self, INT *lParam);
    HRESULT STDMETHODCALLTYPE (*get_PhysicalKeyStatus)(ICoreWebView2AcceleratorKeyPressedEventArgs *self, COREWEBVIEW2_PHYSICAL_KEY_STATUS *physicalKeyStatus);
    HRESULT STDMETHODCALLTYPE (*get_Handled)(ICoreWebView2AcceleratorKeyPressedEventArgs *self, BOOL *handled);
    HRESULT STDMETHODCALLTYPE (*put_Handled)(ICoreWebView2AcceleratorKeyPressedEventArgs *self, BOOL handled);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2NavigationStartingEventArgs, 0x5b495469, 0xe119, 0x438a, 0x9b, 0x18, 0x76, 0x04, 0xf2, 0x5f, 0x2e, 0x49);
struct ICoreWebView2NavigationStartingEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2NavigationStartingEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2NavigationStartingEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2NavigationStartingEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_Uri)(ICoreWebView2NavigationStartingEventArgs *self, LPWSTR *uri);
    HRESULT STDMETHODCALLTYPE (*get_IsUserInitiated)(ICoreWebView2NavigationStartingEventArgs *self, BOOL *isUserInitiated);
    HRESULT STDMETHODCALLTYPE (*get_IsRedirected)(ICoreWebView2NavigationStartingEventArgs *self, BOOL *isRedirected);
    HRESULT STDMETHODCALLTYPE (*get_RequestHeaders)(ICoreWebView2NavigationStartingEventArgs *self, ICoreWebView2HttpRequestHeaders **requestHeaders);
    HRESULT STDMETHODCALLTYPE (*get_Cancel)(ICoreWebView2NavigationStartingEventArgs *self, BOOL *cancel);
    HRESULT STDMETHODCALLTYPE (*put_Cancel)(ICoreWebView2NavigationStartingEventArgs *self, BOOL cancel);
    HRESULT STDMETHODCALLTYPE (*get_NavigationId)(ICoreWebView2NavigationStartingEventArgs *self, UINT64 *navigationId);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2ContentLoadingEventArgs, 0x0c8a1275, 0x9b6b, 0x4901, 0x87, 0xad, 0x70, 0xdf, 0x25, 0xba, 0xfa, 0x6e);
struct ICoreWebView2ContentLoadingEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2ContentLoadingEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2ContentLoadingEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2ContentLoadingEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_IsErrorPage)(ICoreWebView2ContentLoadingEventArgs *self, BOOL *value);
    HRESULT STDMETHODCALLTYPE (*get_NavigationId)(ICoreWebView2ContentLoadingEventArgs *self, UINT64 *value);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2SourceChangedEventArgs, 0x31e0e545, 0x1dba, 0x4266, 0x89, 0x14, 0xf6, 0x38, 0x48, 0xa1, 0xf7, 0xd7);
struct ICoreWebView2SourceChangedEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2SourceChangedEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2SourceChangedEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2SourceChangedEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_IsNewDocument)(ICoreWebView2SourceChangedEventArgs *self, BOOL *value);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2NavigationCompletedEventArgs, 0x30d68b7d, 0x20d9, 0x4752, 0xa9, 0xca, 0xec, 0x84, 0x48, 0xfb, 0xb5, 0xc1);
struct ICoreWebView2NavigationCompletedEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2NavigationCompletedEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2NavigationCompletedEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2NavigationCompletedEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_IsSuccess)(ICoreWebView2NavigationCompletedEventArgs *self, BOOL *isSuccess);
    HRESULT STDMETHODCALLTYPE (*get_WebErrorStatus)(ICoreWebView2NavigationCompletedEventArgs *self, COREWEBVIEW2_WEB_ERROR_STATUS *webErrorStatus);
    HRESULT STDMETHODCALLTYPE (*get_NavigationId)(ICoreWebView2NavigationCompletedEventArgs *self, UINT64 *navigationId);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2ScriptDialogOpeningEventArgs, 0x7390bb70, 0xabe0, 0x4843, 0x95, 0x29, 0xf1, 0x43, 0xb3, 0x1b, 0x03, 0xd6);
struct ICoreWebView2ScriptDialogOpeningEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2ScriptDialogOpeningEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2ScriptDialogOpeningEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2ScriptDialogOpeningEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_Uri)(ICoreWebView2ScriptDialogOpeningEventArgs *self, LPWSTR *uri);
    HRESULT STDMETHODCALLTYPE (*get_Kind)(ICoreWebView2ScriptDialogOpeningEventArgs *self, COREWEBVIEW2_SCRIPT_DIALOG_KIND *kind);
    HRESULT STDMETHODCALLTYPE (*get_Message)(ICoreWebView2ScriptDialogOpeningEventArgs *self, LPWSTR *message);
    HRESULT STDMETHODCALLTYPE (*Accept)(ICoreWebView2ScriptDialogOpeningEventArgs *self);
    HRESULT STDMETHODCALLTYPE (*get_DefaultText)(ICoreWebView2ScriptDialogOpeningEventArgs *self, LPWSTR *defaultText);
    HRESULT STDMETHODCALLTYPE (*get_ResultText)(ICoreWebView2ScriptDialogOpeningEventArgs *self, LPWSTR *resultText);
    HRESULT STDMETHODCALLTYPE (*put_ResultText)(ICoreWebView2ScriptDialogOpeningEventArgs *self, LPCWSTR resultText);
    HRESULT STDMETHODCALLTYPE (*GetDeferral)(ICoreWebView2ScriptDialogOpeningEventArgs *self, ICoreWebView2Deferral **deferral);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2PermissionRequestedEventArgs, 0x973ae2ef, 0xff18, 0x4894, 0x8f, 0xb2, 0x3c, 0x75, 0x8f, 0x04, 0x68, 0x10);
struct ICoreWebView2PermissionRequestedEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2PermissionRequestedEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2PermissionRequestedEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2PermissionRequestedEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_Uri)(ICoreWebView2PermissionRequestedEventArgs *self, LPWSTR *uri);
    HRESULT STDMETHODCALLTYPE (*get_PermissionKind)(ICoreWebView2PermissionRequestedEventArgs *self, COREWEBVIEW2_PERMISSION_KIND *permissionKind);
    HRESULT STDMETHODCALLTYPE (*get_IsUserInitiated)(ICoreWebView2PermissionRequestedEventArgs *self, BOOL *isUserInitiated);
    HRESULT STDMETHODCALLTYPE (*get_State)(ICoreWebView2PermissionRequestedEventArgs *self, COREWEBVIEW2_PERMISSION_STATE *state);
    HRESULT STDMETHODCALLTYPE (*put_State)(ICoreWebView2PermissionRequestedEventArgs *self, COREWEBVIEW2_PERMISSION_STATE state);
    HRESULT STDMETHODCALLTYPE (*GetDeferral)(ICoreWebView2PermissionRequestedEventArgs *self, ICoreWebView2Deferral **deferral);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2ProcessFailedEventArgs, 0x8155a9a4, 0x1474, 0x4a86, 0x8c, 0xae, 0x15, 0x1b, 0x0f, 0xa6, 0xb8, 0xca);
struct ICoreWebView2ProcessFailedEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2ProcessFailedEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2ProcessFailedEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2ProcessFailedEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_ProcessFailedKind)(ICoreWebView2ProcessFailedEventArgs *self, COREWEBVIEW2_PROCESS_FAILED_KIND *value);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2WebMessageReceivedEventArgs, 0x0f99a40c, 0xe962, 0x4207, 0x9e, 0x92, 0xe3, 0xd5, 0x42, 0xef, 0xf8, 0x49);
struct ICoreWebView2WebMessageReceivedEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2WebMessageReceivedEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2WebMessageReceivedEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2WebMessageReceivedEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_Source)(ICoreWebView2WebMessageReceivedEventArgs *self, LPWSTR *value);
    HRESULT STDMETHODCALLTYPE (*get_WebMessageAsJson)(ICoreWebView2WebMessageReceivedEventArgs *self, LPWSTR *value);
    HRESULT STDMETHODCALLTYPE (*TryGetWebMessageAsString)(ICoreWebView2WebMessageReceivedEventArgs *self, LPWSTR *value);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2DevToolsProtocolEventReceivedEventHandler, 0xe2fda4be, 0x5456, 0x406c, 0xa2, 0x61, 0x3d, 0x45, 0x21, 0x38, 0x36, 0x2c);
struct ICoreWebView2DevToolsProtocolEventReceivedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2DevToolsProtocolEventReceivedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2DevToolsProtocolEventReceivedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2DevToolsProtocolEventReceivedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2DevToolsProtocolEventReceivedEventHandler *self, ICoreWebView2 *sender,
                                        ICoreWebView2DevToolsProtocolEventReceivedEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2NewWindowRequestedEventArgs, 0x34acb11c, 0xfc37, 0x4418, 0x91, 0x32, 0xf9, 0xc2, 0x1d, 0x1e, 0xaf, 0xb9);
struct ICoreWebView2NewWindowRequestedEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2NewWindowRequestedEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2NewWindowRequestedEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2NewWindowRequestedEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_Uri)(ICoreWebView2NewWindowRequestedEventArgs *self, LPWSTR *uri);
    HRESULT STDMETHODCALLTYPE (*put_NewWindow)(ICoreWebView2NewWindowRequestedEventArgs *self, ICoreWebView2 *newWindow);
    HRESULT STDMETHODCALLTYPE (*get_NewWindow)(ICoreWebView2NewWindowRequestedEventArgs *self, ICoreWebView2 **newWindow);
    HRESULT STDMETHODCALLTYPE (*put_Handled)(ICoreWebView2NewWindowRequestedEventArgs *self, BOOL handled);
    HRESULT STDMETHODCALLTYPE (*get_Handled)(ICoreWebView2NewWindowRequestedEventArgs *self, BOOL *handled);
    HRESULT STDMETHODCALLTYPE (*get_IsUserInitiated)(ICoreWebView2NewWindowRequestedEventArgs *self, BOOL *isUserInitiated);
    HRESULT STDMETHODCALLTYPE (*GetDeferral)(ICoreWebView2NewWindowRequestedEventArgs *self, ICoreWebView2Deferral **deferral);
    HRESULT STDMETHODCALLTYPE (*get_WindowFeatures)(ICoreWebView2NewWindowRequestedEventArgs *self, ICoreWebView2WindowFeatures **value);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2WebResourceRequestedEventArgs, 0x453e667f, 0x12c7, 0x49d4, 0xbe, 0x6d, 0xdd, 0xbe, 0x79, 0x56, 0xf5, 0x7a);
struct ICoreWebView2WebResourceRequestedEventArgs {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2WebResourceRequestedEventArgs *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2WebResourceRequestedEventArgs *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2WebResourceRequestedEventArgs *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_Request)(ICoreWebView2WebResourceRequestedEventArgs *self, ICoreWebView2WebResourceRequest **request);
    HRESULT STDMETHODCALLTYPE (*get_Response)(ICoreWebView2WebResourceRequestedEventArgs *self, ICoreWebView2WebResourceResponse **response);
    HRESULT STDMETHODCALLTYPE (*put_Response)(ICoreWebView2WebResourceRequestedEventArgs *self, ICoreWebView2WebResourceResponse *response);
    HRESULT STDMETHODCALLTYPE (*GetDeferral)(ICoreWebView2WebResourceRequestedEventArgs *self, ICoreWebView2Deferral **deferral);
    HRESULT STDMETHODCALLTYPE (*get_ResourceContext)(ICoreWebView2WebResourceRequestedEventArgs *self, COREWEBVIEW2_WEB_RESOURCE_CONTEXT *context);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2ZoomFactorChangedEventHandler, 0xb52d71d6, 0xc4df, 0x4543, 0xa9, 0x0c, 0x64, 0xa3, 0xe6, 0x0f, 0x38, 0xcb);
struct ICoreWebView2ZoomFactorChangedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2ZoomFactorChangedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2ZoomFactorChangedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2ZoomFactorChangedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2ZoomFactorChangedEventHandler *self, ICoreWebView2Controller *sender, IUnknown *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2MoveFocusRequestedEventHandler, 0x69035451, 0x6dc7, 0x4cb8, 0x9b, 0xce, 0xb2, 0xbd, 0x70, 0xad, 0x28, 0x9f);
struct ICoreWebView2MoveFocusRequestedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2MoveFocusRequestedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2MoveFocusRequestedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2MoveFocusRequestedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2MoveFocusRequestedEventHandler *self, ICoreWebView2Controller *sender,
                                        ICoreWebView2MoveFocusRequestedEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2FocusChangedEventHandler, 0x05ea24bd, 0x6452, 0x4926, 0x90, 0x14, 0x4b, 0x82, 0xb4, 0x98, 0x13, 0x5d);
struct ICoreWebView2FocusChangedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2FocusChangedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2FocusChangedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2FocusChangedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2FocusChangedEventHandler *self, ICoreWebView2Controller *sender, IUnknown *args);
  } *vt;
  AtomicUint32 ref;
};
BEGIN_Interface(ICoreWebView2AcceleratorKeyPressedEventHandler, 0xb29c7e28, 0xfa79, 0x41a8, 0x8e, 0x44, 0x65, 0x81, 0x1c, 0x76, 0xdc, 0xb2);
struct ICoreWebView2AcceleratorKeyPressedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2AcceleratorKeyPressedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2AcceleratorKeyPressedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2AcceleratorKeyPressedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2AcceleratorKeyPressedEventHandler *self, ICoreWebView2Controller *sender,
                                        ICoreWebView2AcceleratorKeyPressedEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2Settings, 0xe562e4f0, 0xd7fa, 0x43ac, 0x8d, 0x71, 0xc0, 0x51, 0x50, 0x49, 0x9f, 0x00);
struct ICoreWebView2Settings {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2Settings *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2Settings *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2Settings *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_IsScriptEnabled)(ICoreWebView2Settings *self, BOOL *isScriptEnabled);
    HRESULT STDMETHODCALLTYPE (*put_IsScriptEnabled)(ICoreWebView2Settings *self, BOOL isScriptEnabled);
    HRESULT STDMETHODCALLTYPE (*get_IsWebMessageEnabled)(ICoreWebView2Settings *self, BOOL *isWebMessageEnabled);
    HRESULT STDMETHODCALLTYPE (*put_IsWebMessageEnabled)(ICoreWebView2Settings *self, BOOL isWebMessageEnabled);
    HRESULT STDMETHODCALLTYPE (*get_AreDefaultScriptDialogsEnabled)(ICoreWebView2Settings *self, BOOL *areDefaultScriptDialogsEnabled);
    HRESULT STDMETHODCALLTYPE (*put_AreDefaultScriptDialogsEnabled)(ICoreWebView2Settings *self, BOOL areDefaultScriptDialogsEnabled);
    HRESULT STDMETHODCALLTYPE (*get_IsStatusBarEnabled)(ICoreWebView2Settings *self, BOOL *isStatusBarEnabled);
    HRESULT STDMETHODCALLTYPE (*put_IsStatusBarEnabled)(ICoreWebView2Settings *self, BOOL isStatusBarEnabled);
    HRESULT STDMETHODCALLTYPE (*get_AreDevToolsEnabled)(ICoreWebView2Settings *self, BOOL *areDevToolsEnabled);
    HRESULT STDMETHODCALLTYPE (*put_AreDevToolsEnabled)(ICoreWebView2Settings *self, BOOL areDevToolsEnabled);
    HRESULT STDMETHODCALLTYPE (*get_AreDefaultContextMenusEnabled)(ICoreWebView2Settings *self, BOOL *enabled);
    HRESULT STDMETHODCALLTYPE (*put_AreDefaultContextMenusEnabled)(ICoreWebView2Settings *self, BOOL enabled);
    HRESULT STDMETHODCALLTYPE (*get_AreHostObjectsAllowed)(ICoreWebView2Settings *self, BOOL *allowed);
    HRESULT STDMETHODCALLTYPE (*put_AreHostObjectsAllowed)(ICoreWebView2Settings *self, BOOL allowed);
    HRESULT STDMETHODCALLTYPE (*get_IsZoomControlEnabled)(ICoreWebView2Settings *self, BOOL *enabled);
    HRESULT STDMETHODCALLTYPE (*put_IsZoomControlEnabled)(ICoreWebView2Settings *self, BOOL enabled);
    HRESULT STDMETHODCALLTYPE (*get_IsBuiltInErrorPageEnabled)(ICoreWebView2Settings *self, BOOL *enabled);
    HRESULT STDMETHODCALLTYPE (*put_IsBuiltInErrorPageEnabled)(ICoreWebView2Settings *self, BOOL enabled);
  } *vt;
  AtomicUint32 ref;
};
BEGIN_Interface(ICoreWebView2NavigationStartingEventHandler, 0x9adbe429, 0xf36d, 0x432b, 0x9d, 0xdc, 0xf8, 0x88, 0x1f, 0xbd, 0x76, 0xe3);
struct ICoreWebView2NavigationStartingEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2NavigationStartingEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2NavigationStartingEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2NavigationStartingEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2NavigationStartingEventHandler *self, ICoreWebView2 *sender,
                                        ICoreWebView2NavigationStartingEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2ContentLoadingEventHandler, 0x364471e7, 0xf2be, 0x4910, 0xbd, 0xba, 0xd7, 0x20, 0x77, 0xd5, 0x1c, 0x4b);
struct ICoreWebView2ContentLoadingEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2ContentLoadingEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2ContentLoadingEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2ContentLoadingEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2ContentLoadingEventHandler *self, ICoreWebView2 *sender, ICoreWebView2ContentLoadingEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2SourceChangedEventHandler, 0x3c067f9f, 0x5388, 0x4772, 0x8b, 0x48, 0x79, 0xf7, 0xef, 0x1a, 0xb3, 0x7c);
struct ICoreWebView2SourceChangedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2SourceChangedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2SourceChangedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2SourceChangedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2SourceChangedEventHandler *self, ICoreWebView2 *sender, ICoreWebView2SourceChangedEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2HistoryChangedEventHandler, 0xc79a420c, 0xefd9, 0x4058, 0x92, 0x95, 0x3e, 0x8b, 0x4b, 0xca, 0xb6, 0x45);
struct ICoreWebView2HistoryChangedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2HistoryChangedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2HistoryChangedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2HistoryChangedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2HistoryChangedEventHandler *self, ICoreWebView2 *sender, IUnknown *args);
  } *vt;
  AtomicUint32 ref;
};
BEGIN_Interface(ICoreWebView2NavigationCompletedEventHandler, 0xd33a35bf, 0x1c49, 0x4f98, 0x93, 0xab, 0x00, 0x6e, 0x05, 0x33, 0xfe, 0x1c);
struct ICoreWebView2NavigationCompletedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2NavigationCompletedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2NavigationCompletedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2NavigationCompletedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2NavigationCompletedEventHandler *self, ICoreWebView2 *sender,
                                        ICoreWebView2NavigationCompletedEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2ScriptDialogOpeningEventHandler, 0xef381bf9, 0xafa8, 0x4e37, 0x91, 0xc4, 0x8a, 0xc4, 0x85, 0x24, 0xbd, 0xfb);
struct ICoreWebView2ScriptDialogOpeningEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2ScriptDialogOpeningEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2ScriptDialogOpeningEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2ScriptDialogOpeningEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2ScriptDialogOpeningEventHandler *self, ICoreWebView2 *sender,
                                        ICoreWebView2ScriptDialogOpeningEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2PermissionRequestedEventHandler, 0x15e1c6a3, 0xc72a, 0x4df3, 0x91, 0xd7, 0xd0, 0x97, 0xfb, 0xec, 0x6b, 0xfd);
struct ICoreWebView2PermissionRequestedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2PermissionRequestedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2PermissionRequestedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2PermissionRequestedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2PermissionRequestedEventHandler *self, ICoreWebView2 *sender,
                                        ICoreWebView2PermissionRequestedEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2ProcessFailedEventHandler, 0x79e0aea4, 0x990b, 0x42d9, 0xaa, 0x1d, 0x0f, 0xcc, 0x2e, 0x5b, 0xc7, 0xf1);
struct ICoreWebView2ProcessFailedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2ProcessFailedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2ProcessFailedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2ProcessFailedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2ProcessFailedEventHandler *self, ICoreWebView2 *sender, ICoreWebView2ProcessFailedEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2AddScriptToExecuteOnDocumentCreatedCompletedHandler, 0xb99369f3, 0x9b11, 0x47b5, 0xbc, 0x6f, 0x8e, 0x78, 0x95, 0xfc, 0xea, 0x17);
struct ICoreWebView2AddScriptToExecuteOnDocumentCreatedCompletedHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2AddScriptToExecuteOnDocumentCreatedCompletedHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2AddScriptToExecuteOnDocumentCreatedCompletedHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2AddScriptToExecuteOnDocumentCreatedCompletedHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2AddScriptToExecuteOnDocumentCreatedCompletedHandler *self, HRESULT errorCode, LPCWSTR result);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2ExecuteScriptCompletedHandler, 0x49511172, 0xcc67, 0x4bca, 0x99, 0x23, 0x13, 0x71, 0x12, 0xf4, 0xc4, 0xcc);
struct ICoreWebView2ExecuteScriptCompletedHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2ExecuteScriptCompletedHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2ExecuteScriptCompletedHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2ExecuteScriptCompletedHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2ExecuteScriptCompletedHandler *self, HRESULT errorCode, LPCWSTR result);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2CapturePreviewCompletedHandler, 0x697e05e9, 0x3d8f, 0x45fa, 0x96, 0xf4, 0x8f, 0xfe, 0x1e, 0xde, 0xda, 0xf5);
struct ICoreWebView2CapturePreviewCompletedHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2CapturePreviewCompletedHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2CapturePreviewCompletedHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2CapturePreviewCompletedHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2CapturePreviewCompletedHandler *self, HRESULT errorCode);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2WebMessageReceivedEventHandler, 0x57213f19, 0x00e6, 0x49fa, 0x8e, 0x07, 0x89, 0x8e, 0xa0, 0x1e, 0xcb, 0xd2);
struct ICoreWebView2WebMessageReceivedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2WebMessageReceivedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2WebMessageReceivedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2WebMessageReceivedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2WebMessageReceivedEventHandler *self, ICoreWebView2 *sender,
                                        ICoreWebView2WebMessageReceivedEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2CallDevToolsProtocolMethodCompletedHandler, 0x5c4889f0, 0x5ef6, 0x4c5a, 0x95, 0x2c, 0xd8, 0xf1, 0xb9, 0x2d, 0x05, 0x74);
struct ICoreWebView2CallDevToolsProtocolMethodCompletedHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2CallDevToolsProtocolMethodCompletedHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2CallDevToolsProtocolMethodCompletedHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2CallDevToolsProtocolMethodCompletedHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2CallDevToolsProtocolMethodCompletedHandler *self, HRESULT errorCode, LPCWSTR result);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2DevToolsProtocolEventReceiver, 0xb32ca51a, 0x8371, 0x45e9, 0x93, 0x17, 0xaf, 0x02, 0x1d, 0x08, 0x03, 0x67);
struct ICoreWebView2DevToolsProtocolEventReceiver {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2DevToolsProtocolEventReceiver *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2DevToolsProtocolEventReceiver *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2DevToolsProtocolEventReceiver *self);
    //
    HRESULT STDMETHODCALLTYPE (*add_DevToolsProtocolEventReceived)(ICoreWebView2DevToolsProtocolEventReceiver *self,
                                                                   ICoreWebView2DevToolsProtocolEventReceivedEventHandler *eventHandler,
                                                                   EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_DevToolsProtocolEventReceived)(ICoreWebView2DevToolsProtocolEventReceiver *self, EventRegistrationToken token);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2NewWindowRequestedEventHandler, 0xd4c185fe, 0xc81c, 0x4989, 0x97, 0xaf, 0x2d, 0x3f, 0xa7, 0xab, 0x56, 0x51);
struct ICoreWebView2NewWindowRequestedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2NewWindowRequestedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2NewWindowRequestedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2NewWindowRequestedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2NewWindowRequestedEventHandler *self, ICoreWebView2 *sender,
                                        ICoreWebView2NewWindowRequestedEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2DocumentTitleChangedEventHandler, 0xf5f2b923, 0x953e, 0x4042, 0x9f, 0x95, 0xf3, 0xa1, 0x18, 0xe1, 0xaf, 0xd4);
struct ICoreWebView2DocumentTitleChangedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2DocumentTitleChangedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2DocumentTitleChangedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2DocumentTitleChangedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2DocumentTitleChangedEventHandler *self, ICoreWebView2 *sender, IUnknown *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2ContainsFullScreenElementChangedEventHandler, 0xe45d98b1, 0xafef, 0x45be, 0x8b, 0xaf, 0x6c, 0x77, 0x28, 0x86, 0x7f, 0x73);
struct ICoreWebView2ContainsFullScreenElementChangedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2ContainsFullScreenElementChangedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2ContainsFullScreenElementChangedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2ContainsFullScreenElementChangedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2ContainsFullScreenElementChangedEventHandler *self, ICoreWebView2 *sender, IUnknown *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2WebResourceRequestedEventHandler, 0xab00b74c, 0x15f1, 0x4646, 0x80, 0xe8, 0xe7, 0x63, 0x41, 0xd2, 0x5d, 0x71);
struct ICoreWebView2WebResourceRequestedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2WebResourceRequestedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2WebResourceRequestedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2WebResourceRequestedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2WebResourceRequestedEventHandler *self, ICoreWebView2 *sender,
                                        ICoreWebView2WebResourceRequestedEventArgs *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2WindowCloseRequestedEventHandler, 0x5c19e9e0, 0x092f, 0x486b, 0xaf, 0xfa, 0xca, 0x82, 0x31, 0x91, 0x30, 0x39);
struct ICoreWebView2WindowCloseRequestedEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2WindowCloseRequestedEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2WindowCloseRequestedEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2WindowCloseRequestedEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2WindowCloseRequestedEventHandler *self, ICoreWebView2 *sender, IUnknown *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2, 0x76eceacb, 0x0462, 0x4d94, 0xac, 0x83, 0x42, 0x3a, 0x67, 0x93, 0x77, 0x5e);
struct ICoreWebView2 {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2 *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2 *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2 *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_Settings)(ICoreWebView2 *self, ICoreWebView2Settings **settings);
    HRESULT STDMETHODCALLTYPE (*get_Source)(ICoreWebView2 *self, LPWSTR *uri);
    HRESULT STDMETHODCALLTYPE (*Navigate)(ICoreWebView2 *self, LPCWSTR uri);
    HRESULT STDMETHODCALLTYPE (*NavigateToString)(ICoreWebView2 *self, LPCWSTR htmlContent);
    HRESULT STDMETHODCALLTYPE (*add_NavigationStarting)(ICoreWebView2 *self, ICoreWebView2NavigationStartingEventHandler *eventHandler,
                                                        EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_NavigationStarting)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_ContentLoading)(ICoreWebView2 *self, ICoreWebView2ContentLoadingEventHandler *eventHandler, EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_ContentLoading)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_SourceChanged)(ICoreWebView2 *self, ICoreWebView2SourceChangedEventHandler *eventHandler, EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_SourceChanged)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_HistoryChanged)(ICoreWebView2 *self, ICoreWebView2HistoryChangedEventHandler *eventHandler, EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_HistoryChanged)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_NavigationCompleted)(ICoreWebView2 *self, ICoreWebView2NavigationCompletedEventHandler *eventHandler,
                                                         EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_NavigationCompleted)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_FrameNavigationStarting)(ICoreWebView2 *self, ICoreWebView2NavigationStartingEventHandler *eventHandler,
                                                             EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_FrameNavigationStarting)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_FrameNavigationCompleted)(ICoreWebView2 *self, ICoreWebView2NavigationCompletedEventHandler *eventHandler,
                                                              EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_FrameNavigationCompleted)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_ScriptDialogOpening)(ICoreWebView2 *self, ICoreWebView2ScriptDialogOpeningEventHandler *eventHandler,
                                                         EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_ScriptDialogOpening)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_PermissionRequested)(ICoreWebView2 *self, ICoreWebView2PermissionRequestedEventHandler *eventHandler,
                                                         EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_PermissionRequested)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_ProcessFailed)(ICoreWebView2 *self, ICoreWebView2ProcessFailedEventHandler *eventHandler, EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_ProcessFailed)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*AddScriptToExecuteOnDocumentCreated)(ICoreWebView2 *self, LPCWSTR javaScript,
                                                                     ICoreWebView2AddScriptToExecuteOnDocumentCreatedCompletedHandler *handler);
    HRESULT STDMETHODCALLTYPE (*RemoveScriptToExecuteOnDocumentCreated)(ICoreWebView2 *self, LPCWSTR id);
    HRESULT STDMETHODCALLTYPE (*ExecuteScript)(ICoreWebView2 *self, LPCWSTR javaScript, ICoreWebView2ExecuteScriptCompletedHandler *handler);
    HRESULT STDMETHODCALLTYPE (*CapturePreview)(ICoreWebView2 *self, COREWEBVIEW2_CAPTURE_PREVIEW_IMAGE_FORMAT imageFormat, IStream *imageStream,
                                                ICoreWebView2CapturePreviewCompletedHandler *handler);
    HRESULT STDMETHODCALLTYPE (*Reload)(ICoreWebView2 *self);
    HRESULT STDMETHODCALLTYPE (*PostWebMessageAsJson)(ICoreWebView2 *self, LPCWSTR webMessageAsJson);
    HRESULT STDMETHODCALLTYPE (*PostWebMessageAsString)(ICoreWebView2 *self, LPCWSTR webMessageAsString);
    HRESULT STDMETHODCALLTYPE (*add_WebMessageReceived)(ICoreWebView2 *self, ICoreWebView2WebMessageReceivedEventHandler *handler,
                                                        EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_WebMessageReceived)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*CallDevToolsProtocolMethod)(ICoreWebView2 *self, LPCWSTR methodName, LPCWSTR parametersAsJson,
                                                            ICoreWebView2CallDevToolsProtocolMethodCompletedHandler *handler);
    HRESULT STDMETHODCALLTYPE (*get_BrowserProcessId)(ICoreWebView2 *self, UINT32 *value);
    HRESULT STDMETHODCALLTYPE (*get_CanGoBack)(ICoreWebView2 *self, BOOL *canGoBack);
    HRESULT STDMETHODCALLTYPE (*get_CanGoForward)(ICoreWebView2 *self, BOOL *canGoForward);
    HRESULT STDMETHODCALLTYPE (*GoBack)(ICoreWebView2 *self);
    HRESULT STDMETHODCALLTYPE (*GoForward)(ICoreWebView2 *self);
    HRESULT STDMETHODCALLTYPE (*GetDevToolsProtocolEventReceiver)(ICoreWebView2 *self, LPCWSTR eventName,
                                                                  ICoreWebView2DevToolsProtocolEventReceiver **receiver);
    HRESULT STDMETHODCALLTYPE (*Stop)(ICoreWebView2 *self);
    HRESULT STDMETHODCALLTYPE (*add_NewWindowRequested)(ICoreWebView2 *self, ICoreWebView2NewWindowRequestedEventHandler *eventHandler,
                                                        EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_NewWindowRequested)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_DocumentTitleChanged)(ICoreWebView2 *self, ICoreWebView2DocumentTitleChangedEventHandler *eventHandler,
                                                          EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_DocumentTitleChanged)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*get_DocumentTitle)(ICoreWebView2 *self, LPWSTR *title);
    HRESULT STDMETHODCALLTYPE (*AddHostObjectToScript)(ICoreWebView2 *self, LPCWSTR name, VARIANT *object);
    HRESULT STDMETHODCALLTYPE (*RemoveHostObjectFromScript)(ICoreWebView2 *self, LPCWSTR name);
    HRESULT STDMETHODCALLTYPE (*OpenDevToolsWindow)(ICoreWebView2 *self);
    HRESULT STDMETHODCALLTYPE (*add_ContainsFullScreenElementChanged)(ICoreWebView2 *self,
                                                                      ICoreWebView2ContainsFullScreenElementChangedEventHandler *eventHandler,
                                                                      EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_ContainsFullScreenElementChanged)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*get_ContainsFullScreenElement)(ICoreWebView2 *self, BOOL *containsFullScreenElement);
    HRESULT STDMETHODCALLTYPE (*add_WebResourceRequested)(ICoreWebView2 *self, ICoreWebView2WebResourceRequestedEventHandler *eventHandler,
                                                          EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_WebResourceRequested)(ICoreWebView2 *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*AddWebResourceRequestedFilter)(ICoreWebView2 *self, const LPCWSTR uri, const COREWEBVIEW2_WEB_RESOURCE_CONTEXT resourceContext);
    HRESULT STDMETHODCALLTYPE (*RemoveWebResourceRequestedFilter)(ICoreWebView2 *self, const LPCWSTR uri,
                                                                  const COREWEBVIEW2_WEB_RESOURCE_CONTEXT resourceContext);
    HRESULT STDMETHODCALLTYPE (*add_WindowCloseRequested)(ICoreWebView2 *self, ICoreWebView2WindowCloseRequestedEventHandler *eventHandler,
                                                          EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_WindowCloseRequested)(ICoreWebView2 *self, EventRegistrationToken token);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2Controller, 0x4d00c0d1, 0x9434, 0x4eb6, 0x80, 0x78, 0x86, 0x97, 0xa5, 0x60, 0x33, 0x4f);
struct ICoreWebView2Controller {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2Controller *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2Controller *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2Controller *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_IsVisible)(ICoreWebView2Controller *self, BOOL *isVisible);
    HRESULT STDMETHODCALLTYPE (*put_IsVisible)(ICoreWebView2Controller *self, BOOL isVisible);
    HRESULT STDMETHODCALLTYPE (*get_Bounds)(ICoreWebView2Controller *self, RECT *bounds);
    HRESULT STDMETHODCALLTYPE (*put_Bounds)(ICoreWebView2Controller *self, RECT bounds);
    HRESULT STDMETHODCALLTYPE (*get_ZoomFactor)(ICoreWebView2Controller *self, double *zoomFactor);
    HRESULT STDMETHODCALLTYPE (*put_ZoomFactor)(ICoreWebView2Controller *self, double zoomFactor);
    HRESULT STDMETHODCALLTYPE (*add_ZoomFactorChanged)(ICoreWebView2Controller *self, ICoreWebView2ZoomFactorChangedEventHandler *eventHandler,
                                                       EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_ZoomFactorChanged)(ICoreWebView2Controller *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*SetBoundsAndZoomFactor)(ICoreWebView2Controller *self, RECT bounds, double zoomFactor);
    HRESULT STDMETHODCALLTYPE (*MoveFocus)(ICoreWebView2Controller *self, COREWEBVIEW2_MOVE_FOCUS_REASON reason);
    HRESULT STDMETHODCALLTYPE (*add_MoveFocusRequested)(ICoreWebView2Controller *self, ICoreWebView2MoveFocusRequestedEventHandler *eventHandler,
                                                        EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_MoveFocusRequested)(ICoreWebView2Controller *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_GotFocus)(ICoreWebView2Controller *self, ICoreWebView2FocusChangedEventHandler *eventHandler,
                                              EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_GotFocus)(ICoreWebView2Controller *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_LostFocus)(ICoreWebView2Controller *self, ICoreWebView2FocusChangedEventHandler *eventHandler,
                                               EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_LostFocus)(ICoreWebView2Controller *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*add_AcceleratorKeyPressed)(ICoreWebView2Controller *self, ICoreWebView2AcceleratorKeyPressedEventHandler *eventHandler,
                                                           EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_AcceleratorKeyPressed)(ICoreWebView2Controller *self, EventRegistrationToken token);
    HRESULT STDMETHODCALLTYPE (*get_ParentWindow)(ICoreWebView2Controller *self, HWND *parentWindow);
    HRESULT STDMETHODCALLTYPE (*put_ParentWindow)(ICoreWebView2Controller *self, HWND parentWindow);
    HRESULT STDMETHODCALLTYPE (*NotifyParentWindowPositionChanged)(ICoreWebView2Controller *self);
    HRESULT STDMETHODCALLTYPE (*Close)(ICoreWebView2Controller *self);
    HRESULT STDMETHODCALLTYPE (*get_CoreWebView2)(ICoreWebView2Controller *self, ICoreWebView2 **coreWebView2);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2CreateCoreWebView2ControllerCompletedHandler, 0x6c4819f3, 0xc9b7, 0x4260, 0x81, 0x27, 0xc9, 0xf5, 0xbd, 0xe7, 0xf6, 0x8c);
struct ICoreWebView2CreateCoreWebView2ControllerCompletedHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2CreateCoreWebView2ControllerCompletedHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2CreateCoreWebView2ControllerCompletedHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2CreateCoreWebView2ControllerCompletedHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2CreateCoreWebView2ControllerCompletedHandler *self, HRESULT errorCode, ICoreWebView2Controller *result);
  } *vt;
  AtomicUint32 ref;
};
BEGIN_Interface(ICoreWebView2HttpHeadersCollectionIterator, 0x0702fc30, 0xf43b, 0x47bb, 0xab, 0x52, 0xa4, 0x2c, 0xb5, 0x52, 0xad, 0x9f);
struct ICoreWebView2HttpHeadersCollectionIterator {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2HttpHeadersCollectionIterator *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2HttpHeadersCollectionIterator *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2HttpHeadersCollectionIterator *self);
    //
    HRESULT STDMETHODCALLTYPE (*GetCurrentHeader)(ICoreWebView2HttpHeadersCollectionIterator *self, LPWSTR *name, LPWSTR *value);
    HRESULT STDMETHODCALLTYPE (*get_HasCurrentHeader)(ICoreWebView2HttpHeadersCollectionIterator *self, BOOL *hasCurrent);
    HRESULT STDMETHODCALLTYPE (*MoveNext)(ICoreWebView2HttpHeadersCollectionIterator *self, BOOL *hasNext);
  } *vt;
  AtomicUint32 ref;
};
BEGIN_Interface(ICoreWebView2HttpResponseHeaders, 0x03c5ff5a, 0x9b45, 0x4a88, 0x88, 0x1c, 0x89, 0xa9, 0xf3, 0x28, 0x61, 0x9c);
struct ICoreWebView2HttpResponseHeaders {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2HttpResponseHeaders *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2HttpResponseHeaders *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2HttpResponseHeaders *self);
    //
    HRESULT STDMETHODCALLTYPE (*AppendHeader)(ICoreWebView2HttpResponseHeaders *self, LPCWSTR name, LPCWSTR value);
    HRESULT STDMETHODCALLTYPE (*Contains)(ICoreWebView2HttpResponseHeaders *self, LPCWSTR name, BOOL *value);
    HRESULT STDMETHODCALLTYPE (*GetHeader)(ICoreWebView2HttpResponseHeaders *self, LPCWSTR name, LPWSTR *value);
    HRESULT STDMETHODCALLTYPE (*GetHeaders)(ICoreWebView2HttpResponseHeaders *self, LPCWSTR name, ICoreWebView2HttpHeadersCollectionIterator **value);
    HRESULT STDMETHODCALLTYPE (*GetIterator)(ICoreWebView2HttpResponseHeaders *self, ICoreWebView2HttpHeadersCollectionIterator **value);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2WebResourceResponse, 0xaafcc94f, 0xfa27, 0x48fd, 0x97, 0xdf, 0x83, 0x0e, 0xf7, 0x5a, 0xae, 0xc9);
struct ICoreWebView2WebResourceResponse {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2WebResourceResponse *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2WebResourceResponse *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2WebResourceResponse *self);
    //
    HRESULT STDMETHODCALLTYPE (*get_Content)(ICoreWebView2WebResourceResponse *self, IStream **content);
    HRESULT STDMETHODCALLTYPE (*put_Content)(ICoreWebView2WebResourceResponse *self, IStream *content);
    HRESULT STDMETHODCALLTYPE (*get_Headers)(ICoreWebView2WebResourceResponse *self, ICoreWebView2HttpResponseHeaders **headers);
    HRESULT STDMETHODCALLTYPE (*get_StatusCode)(ICoreWebView2WebResourceResponse *self, int *statusCode);
    HRESULT STDMETHODCALLTYPE (*put_StatusCode)(ICoreWebView2WebResourceResponse *self, int statusCode);
    HRESULT STDMETHODCALLTYPE (*get_ReasonPhrase)(ICoreWebView2WebResourceResponse *self, LPWSTR *reasonPhrase);
    HRESULT STDMETHODCALLTYPE (*put_ReasonPhrase)(ICoreWebView2WebResourceResponse *self, LPCWSTR reasonPhrase);
  } *vt;
  AtomicUint32 ref;
};
BEGIN_Interface(ICoreWebView2NewBrowserVersionAvailableEventHandler, 0xf9a2976e, 0xd34e, 0x44fc, 0xad, 0xee, 0x81, 0xb6, 0xb5, 0x7c, 0xa9, 0x14);
struct ICoreWebView2NewBrowserVersionAvailableEventHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2NewBrowserVersionAvailableEventHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2NewBrowserVersionAvailableEventHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2NewBrowserVersionAvailableEventHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2NewBrowserVersionAvailableEventHandler *self, ICoreWebView2Environment *sender, IUnknown *args);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2Environment, 0xb96d755e, 0x0319, 0x4e92, 0xa2, 0x96, 0x23, 0x43, 0x6f, 0x46, 0xa1, 0xfc);
struct ICoreWebView2Environment {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2Environment *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2Environment *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2Environment *self);
    //
    HRESULT STDMETHODCALLTYPE (*CreateCoreWebView2Controller)(ICoreWebView2Environment *self, HWND parentWindow,
                                                              ICoreWebView2CreateCoreWebView2ControllerCompletedHandler *handler);
    HRESULT STDMETHODCALLTYPE (*CreateWebResourceResponse)(ICoreWebView2Environment *self, IStream *content, int statusCode, LPCWSTR reasonPhrase,
                                                           LPCWSTR headers, ICoreWebView2WebResourceResponse **response);
    HRESULT STDMETHODCALLTYPE (*add_NewBrowserVersionAvailable)(ICoreWebView2Environment *self,
                                                                ICoreWebView2NewBrowserVersionAvailableEventHandler *eventHandler,
                                                                EventRegistrationToken *token);
    HRESULT STDMETHODCALLTYPE (*remove_NewBrowserVersionAvailable)(ICoreWebView2Environment *self, EventRegistrationToken token);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler, 0x4e8a3389, 0xc9d8, 0x4bd2, 0xb6, 0xb5, 0x12, 0x4f, 0xee, 0x6c, 0xc1, 0x4d);
struct ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler *self);
    //
    HRESULT STDMETHODCALLTYPE (*Invoke)(ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler *self, HRESULT errorCode, ICoreWebView2Environment *result);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ICoreWebView2EnvironmentOptions, 0x4e8a3389, 0xc9d8, 0x4bd2, 0xb6, 0xb5, 0x12, 0x4f, 0xee, 0x6c, 0xc1, 0x4d);
struct Interface {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ICoreWebView2EnvironmentOptions *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ICoreWebView2EnvironmentOptions *self);
    ULONG STDMETHODCALLTYPE (*Release)(ICoreWebView2EnvironmentOptions *self);
    //
    HRESULT (*Invoke)(ICoreWebView2EnvironmentOptions *self, HRESULT result, ICoreWebView2Environment *env);
  } *vt;
  AtomicUint32 ref;
};

int CreateCoreWebView2EnvironmentWithOptions(wchar_t *browserExecutableFolder, wchar_t *userDataFolder, ICoreWebView2EnvironmentOptions *environmentOptions,
                                             ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler *environmentCreatedHandler);

#ifdef __cplusplus
}
#endif
#endif
