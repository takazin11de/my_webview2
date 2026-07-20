#include "macros.h"
#include <stddef.h>
#include <stdint.h>

#ifndef MY_WIN_H
#define MY_WIN_H
#ifdef __cplusplus
extern "C" {
#endif

#define CALLBACK __stdcall
#define STDMETHODCALLTYPE __stdcall
#define WINAPI __stdcall
#define DECLSPEC_IMPORT __attribute__((dllimport))

typedef char *LPSTR, CHAR;
typedef const char *LPCSTR;
typedef uint8_t BYTE, *LPBYTE;
typedef wchar_t *LPWSTR, *BSTR;
typedef const wchar_t *LPCWSTR, *PCWSTR;
typedef int16_t SHORT;
typedef uint16_t ATOM, WORD, VARIANT_BOOL, USHORT;
typedef int32_t HRESULT, WINBOOL, BOOL, LONG, INT, SCODE;
typedef uint32_t UINT, ULONG, DWORD, *LPDWORD, REGSAM, UINT32;
typedef int64_t LPARAM, LRESULT, INT_PTR, LONGLONG;
typedef uint64_t WPARAM, ULONGLONG, UINT64, ULONG_PTR;
typedef void VOID, *LPVOID, *PVOID;

typedef struct {
  int _;
} *HWND;
typedef struct {
  int _;
} *HINSTANCE, *HMODULE;
typedef struct {
  int _;
} *HICON;
typedef struct {
  int _;
} *HCURSOR;
typedef struct {
  int _;
} *HBRUSH;
typedef struct {
  int _;
} *HMENU;
typedef struct {
  int _;
} *HKEY, **PHKEY;
typedef struct {
  int32_t left;
  int32_t top;
  int32_t right;
  int32_t bottom;
} RECT, *LPRECT;

#define E_NOINTERFACE (0x80004002)
#define E_POINTER (0x80004003)
#define E_FAIL (0x80004005)
#define S_OK (0)

#define ERROR_SUCCESS (0)
#define INVALID_FILE_ATTRIBUTES (-1)

#define WM_NULL (0)
#define WM_CREATE (1)
#define WM_DESTROY (2)
#define WM_MOVE (3)
#define WM_SIZE (5)
#define WM_ACTIVATE (6)

#define WS_OVERLAPPED (0x00000000)
#define WS_POPUP (0x80000000)
#define WS_CHILD (0x40000000)
#define WS_MINIMIZE (0x20000000)
#define WS_VISIBLE (0x10000000)
#define WS_DISABLED (0x08000000)
#define WS_CLIPSIBLINGS (0x04000000)
#define WS_CLIPCHILDREN (0x02000000)
#define WS_MAXIMIZE (0x01000000)
#define WS_BORDER (0x00800000)
#define WS_DLGFRAME (0x00400000)
#define WS_VSCROLL (0x00200000)
#define WS_HSCROLL (0x00100000)
#define WS_SYSMENU (0x00080000)
#define WS_THICKFRAME (0x00040000)
#define WS_GROUP (0x00020000)
#define WS_TABSTOP (0x00010000)
#define WS_MINIMIZEBOX (0x00020000)
#define WS_MAXIMIZEBOX (0x00010000)
#define WS_CAPTION (WS_BORDER | WS_DLGFRAME)
#define WS_TILED (WS_OVERLAPPED)
#define WS_ICONIC (WS_MINIMIZE)
#define WS_SIZEBOX (WS_THICKFRAME)
#define WS_OVERLAPPEDWINDOW (WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_THICKFRAME | WS_MINIMIZEBOX | WS_MAXIMIZEBOX)
#define WS_TILEDWINDOW (WS_OVERLAPPEDWINDOW)
#define WS_POPUPWINDOW (WS_POPUP | WS_BORDER | WS_SYSMENU)
#define WS_CHILDWINDOW (WS_CHILD)

#define MAX_PATH (260)

#define HKEY_CLASSES_ROOT (0x80000000)
#define HKEY_CURRENT_USER (0x80000001)
#define HKEY_LOCAL_MACHINE (0x80000002)
#define HKEY_USERS (0x80000003)

#define DELETE (0x00010000)
#define READ_CONTROL (0x00020000)
#define WRITE_DAC (0x00040000)
#define WRITE_OWNER (0x00080000)
#define SYNCHRONIZE (0x00100000)

#define STANDARD_RIGHTS_READ (READ_CONTROL)
#define STANDARD_RIGHTS_WRITE (READ_CONTROL)
#define STANDARD_RIGHTS_EXECUTE (READ_CONTROL)

#define STANDARD_RIGHTS_ALL (0x001F0000)

#define KEY_QUERY_VALUE (0x0001)
#define KEY_SET_VALUE (0x0002)
#define KEY_CREATE_SUB_KEY (0x0004)
#define KEY_ENUMERATE_SUB_KEYS (0x0008)
#define KEY_NOTIFY (0x0010)
#define KEY_CREATE_LINK (0x0020)
#define KEY_WOW64_64KEY (0x0100)
#define KEY_WOW64_32KEY (0x0200)
#define KEY_WOW64_RES (0x0300)

#define KEY_READ ((STANDARD_RIGHTS_READ | KEY_QUERY_VALUE | KEY_ENUMERATE_SUB_KEYS | KEY_NOTIFY) & (~SYNCHRONIZE))
#define KEY_WRITE ((STANDARD_RIGHTS_WRITE | KEY_SET_VALUE | KEY_CREATE_SUB_KEY) & (~SYNCHRONIZE))
#define KEY_EXECUTE ((KEY_READ) & (~SYNCHRONIZE))
#define KEY_ALL_ACCESS                                                                                                                                         \
  ((STANDARD_RIGHTS_ALL | KEY_QUERY_VALUE | KEY_SET_VALUE | KEY_CREATE_SUB_KEY | KEY_ENUMERATE_SUB_KEYS | KEY_NOTIFY | KEY_CREATE_LINK) & (~SYNCHRONIZE))

#define CW_USEDEFAULT ((int)0x80000000)

#define COINIT_APARTMENTTHREADED (2)
#define COINIT_MULTITHREADED (0)
#define COINIT_DISABLE_OLE1DDE (4)
#define COINIT_SPEED_OVER_MEMORY (8)

typedef LRESULT(CALLBACK *WNDPROC)(HWND, UINT, WPARAM, LPARAM);

typedef struct WNDCLASSW {
  UINT style;
  WNDPROC lpfnWndProc;
  int32_t cbClsExtra;
  int32_t cbWndExtra;
  HINSTANCE hInstance;
  HICON hIcon;
  HCURSOR hCursor;
  HBRUSH hbrBackground;
  LPCWSTR lpszMenuName;
  LPCWSTR lpszClassName;
} WNDCLASSW;

typedef struct POINT {
  int32_t x;
  int32_t y;
} POINT;

typedef struct MSG {
  HWND hwnd;
  UINT message;
  WPARAM wParam;
  LPARAM lParam;
  DWORD time;
  POINT pt;
} MSG, *LPMSG;

DECLSPEC_IMPORT VOID WINAPI PostQuitMessage(int32_t nExitCode);
DECLSPEC_IMPORT LRESULT WINAPI DefWindowProcW(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
DECLSPEC_IMPORT HRESULT WINAPI CoInitializeEx(LPVOID pvReserved, DWORD dwCoInit);
DECLSPEC_IMPORT ATOM WINAPI RegisterClassW(const WNDCLASSW *lpWndClass);

DECLSPEC_IMPORT HWND WINAPI CreateWindowExW(DWORD dwExStyle, LPCWSTR lpClassName, LPCWSTR lpWindowName, DWORD dwStyle, int32_t X, int32_t Y, int32_t nWidth,
                                            int32_t nHeight, HWND hWndParent, HMENU hMenu, HINSTANCE hInstance, LPVOID lpParam);

DECLSPEC_IMPORT BOOL WINAPI ShowWindow(HWND hWnd, int32_t nCmdShow);

DECLSPEC_IMPORT HMODULE WINAPI LoadLibraryW(LPCWSTR lpLibFileName);
DECLSPEC_IMPORT BOOL WINAPI FreeLibrary(HMODULE hLibModule);
typedef INT_PTR(WINAPI *FARPROC)();
DECLSPEC_IMPORT FARPROC WINAPI GetProcAddress(HMODULE hModule, LPCSTR lpProcName);
DECLSPEC_IMPORT BOOL WINAPI GetMessageW(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax);

DECLSPEC_IMPORT BOOL WINAPI TranslateMessage(const MSG *lpMsg);
DECLSPEC_IMPORT LRESULT WINAPI DispatchMessageW(const MSG *lpMsg);
DECLSPEC_IMPORT void WINAPI CoUninitialize(void);
DECLSPEC_IMPORT BOOL WINAPI GetClientRect(HWND hWnd, LPRECT lpRect);

DECLSPEC_IMPORT LONG WINAPI RegOpenKeyExW(HKEY hKey, LPCWSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult);

DECLSPEC_IMPORT LONG WINAPI RegQueryValueExW(HKEY hKey, LPCWSTR lpValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData);

DECLSPEC_IMPORT LONG WINAPI RegCloseKey(HKEY hKey);
DECLSPEC_IMPORT DWORD WINAPI GetFileAttributesW(LPCWSTR lpFileName);

/////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////

typedef float FLOAT;
typedef double DOUBLE, DATE;

typedef LONGLONG LARGE_INTEGER;
typedef ULONGLONG ULARGE_INTEGER;

typedef wchar_t LPOLESTR;
typedef const wchar_t *LPCOLESTR;

typedef struct DISPPARAMS DISPPARAMS;
typedef struct EXCEPINFO EXCEPINFO;
typedef struct SAFEARRAYBOUND SAFEARRAYBOUND;
typedef int32_t MEMBERID;
typedef uint32_t LCID, HREFTYPE;
typedef int32_t DISPID;

typedef struct FUNCDESC FUNCDESC;
typedef struct VARDESC VARDESC;
typedef struct ELEMDESC ELEMDESC;

typedef uint16_t VARTYPE;

DEF_Interface(IUnknown);
DEF_Interface(IStream);
DEF_Interface(IDispatch);
DEF_Interface(ITypeComp);
DEF_Interface(ITypeLib);
DEF_Interface(ITypeInfo);
DEF_Interface(IRecordInfo);

typedef struct {
  DWORD dwLowDateTime;
  DWORD dwHighDateTime;
} FILETIME;

typedef struct {
  uint32_t Data1;
  uint16_t Data2;
  uint16_t Data3;
  uint8_t Data4[8];
} GUID;

typedef GUID CLSID;
typedef const GUID *REFIID;

typedef struct {
  LPOLESTR pwcsName;
  DWORD type;
  ULARGE_INTEGER cbSize;
  FILETIME mtime;
  FILETIME ctime;
  FILETIME atime;
  DWORD grfMode;
  DWORD grfLocksSupported;
  CLSID clsid;
  DWORD grfStateBits;
  DWORD reserved;
} STATSTG;

typedef struct SAFEARRAYBOUND {
  ULONG cElements;
  LONG lLbound;
} SAFEARRAYBOUND;

typedef struct tagSAFEARRAY {
  USHORT cDims;
  USHORT fFeatures;
  ULONG cbElements;
  ULONG cLocks;
  PVOID pvData;
  SAFEARRAYBOUND rgsabound[1];
} SAFEARRAY;

typedef struct tagDEC {
  USHORT wReserved;
  union {
    struct {
      BYTE scale;
      BYTE sign;
    } DUMMYSTRUCTNAME;
    USHORT signscale;
  } DUMMYUNIONNAME;
  ULONG Hi32;
  union {
    struct {
      ULONG Lo32;
      ULONG Mid32;
    } DUMMYSTRUCTNAME2;
    ULONGLONG Lo64;
  } DUMMYUNIONNAME2;
} DECIMAL;

typedef enum {
  TKIND_ENUM = 0,
  TKIND_RECORD = 1,
  TKIND_MODULE = 2,
  TKIND_INTERFACE = 3,
  TKIND_DISPATCH = 4,
  TKIND_COCLASS = 5,
  TKIND_ALIAS = 6,
  TKIND_UNION = 7,
  TKIND_MAX = 8,
} TYPEKIND;

typedef struct TYPEDESC {
  union {
    struct TYPEDESC *lptdesc;
    struct ARRAYDES *lpadesc;
    HREFTYPE hreftype;

  } DUMMYUNIONNAME;
  VARTYPE vt;
} TYPEDESC;

typedef struct ARRAYDESC {
  TYPEDESC tdescElem;
  USHORT cDims;
  SAFEARRAYBOUND rgbounds[1];
} ARRAYDESC;

typedef struct IDLDESC {
  ULONG_PTR dwReserved;
  USHORT wIDLFlags;
} IDLDESC;

typedef struct tagTYPEATTR {
  GUID guid;
  LCID lcid;
  DWORD dwReserved;
  MEMBERID memidConstructor;
  MEMBERID memidDestructor;
  LPOLESTR lpstrSchema;
  ULONG cbSizeInstance;
  TYPEKIND typekind;
  WORD cFuncs;
  WORD cVars;
  WORD cImplTypes;
  WORD cbSizeVft;
  WORD cbAlignment;
  WORD wTypeFlags;
  WORD wMajorVerNum;
  WORD wMinorVerNum;
  TYPEDESC tdescAlias;
  IDLDESC idldescType;
} TYPEATTR;

typedef enum DESCKIND {
  DESCKIND_NONE = 0,
  DESCKIND_FUNCDESC = 1,
  DESCKIND_VARDESC = 2,
  DESCKIND_TYPECOMP = 3,
  DESCKIND_IMPLICITAPPOBJ = 4,
  DESCKIND_MAX = 5,
} DESCKIND;

typedef struct ITypeComp ITypeComp;

typedef union BINDPTR {
  FUNCDESC *lpfuncdesc;
  VARDESC *lpvardesc;
  ITypeComp *lptcomp;
} BINDPTR;

typedef enum FUNCKIND {
  FUNC_VIRTUAL = 0,
  FUNC_PUREVIRTUAL = 1,
  FUNC_NONVIRTUAL = 2,
  FUNC_STATIC = 3,
  FUNC_DISPATCH = 4,
} FUNCKIND;

typedef enum CALLCONV {
  CC_FASTCALL = 0,
  CC_CDECL = 1,
  CC_MSCPASCAL = 2,
  CC_PASCAL = 2,
  CC_MACPASCAL = 3,
  CC_STDCALL = 4,
  CC_FPFASTCALL = 5,
  CC_SYSCALL = 6,
  CC_MPWCDECL = 7,
  CC_MPWPASCAL = 8,
  CC_MAX = 9
} CALLCONV;

typedef union tagCY {
  struct {
    ULONG Lo;
    LONG Hi;
  } DUMMYSTRUCTNAME;
  LONGLONG int64;
} CY;

typedef struct tagVARIANT VARIANT;

typedef struct tagVARIANT {
  union {
    struct {
      VARTYPE vt;
      WORD wReserved1;
      WORD wReserved2;
      WORD wReserved3;
      union {
        LONGLONG llVal;
        LONG lVal;
        BYTE bVal;
        SHORT iVal;
        FLOAT fltVal;
        DOUBLE dblVal;
        VARIANT_BOOL boolVal;
        VARIANT_BOOL __OBSOLETE__VARIANT_BOOL;
        SCODE scode;
        CY cyVal;
        DATE date;
        BSTR bstrVal;
        IUnknown *punkVal;
        IDispatch *pdispVal;
        SAFEARRAY *parray;
        BYTE *pbVal;
        SHORT *piVal;
        LONG *plVal;
        LONGLONG *pllVal;
        FLOAT *pfltVal;
        DOUBLE *pdblVal;
        VARIANT_BOOL *pboolVal;
        VARIANT_BOOL *__OBSOLETE__VARIANT_PBOOL;
        SCODE *pscode;
        CY *pcyVal;
        DATE *pdate;
        BSTR *pbstrVal;
        IUnknown **ppunkVal;
        IDispatch **ppdispVal;
        SAFEARRAY **pparray;
        VARIANT *pvarVal;
        PVOID byref;
        CHAR cVal;
        USHORT uiVal;
        ULONG ulVal;
        ULONGLONG ullVal;
        INT intVal;
        UINT uintVal;
        DECIMAL *pdecVal;
        CHAR *pcVal;
        USHORT *puiVal;
        ULONG *pulVal;
        ULONGLONG *pullVal;
        INT *pintVal;
        UINT *puintVal;
        struct {
          PVOID pvRecord;
          IRecordInfo *pRecInfo;
        } __VARIANT_NAME_4;
      } __VARIANT_NAME_3;
    } __VARIANT_NAME_2;
    DECIMAL decVal;
  } __VARIANT_NAME_1;
} VARIANT;

typedef VARIANT VARIANTARG;

typedef struct PARAMDESCEX {
  ULONG cBytes;
  VARIANTARG varDefaultValue;
} PARAMDESCEX, *LPPARAMDESCEX;

typedef enum INVOKEKIND {
  INVOKE_FUNC = 1,
  INVOKE_PROPERTYGET = 2,
  INVOKE_PROPERTYPUT = 4,
  INVOKE_PROPERTYPUTREF = 8,
} INVOKEKIND;

typedef struct PARAMDESC {
  LPPARAMDESCEX pparamdescex;
  USHORT wParamFlags;
} PARAMDESC;

typedef struct DISPPARAMS {
  VARIANTARG *rgvarg;
  DISPID *rgdispidNamedArgs;
  UINT cArgs;
  UINT cNamedArgs;
} DISPPARAMS;

typedef const GUID *REFGUID;

typedef enum tagSYSKIND {
  SYS_WIN16 = 0,
  SYS_WIN32 = 1,
  SYS_MAC = 2,
  SYS_WIN64 = 3,
} SYSKIND;

typedef struct TLIBATTR {
  GUID guid;
  LCID lcid;
  SYSKIND syskind;
  WORD wMajorVerNum;
  WORD wMinorVerNum;
  WORD wLibFlags;
} TLIBATTR;

BEGIN_Interface(IUnknown, 0x00000000, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct IUnknown {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(IUnknown *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(IUnknown *self);
    ULONG STDMETHODCALLTYPE (*Release)(IUnknown *self);
  } *vt;
};

BEGIN_Interface(IStream, 0x0000000c, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct IStream {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(IStream *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(IStream *self);
    ULONG STDMETHODCALLTYPE (*Release)(IStream *self);
    //
    HRESULT STDMETHODCALLTYPE (*SetSize)(IStream *self, ULARGE_INTEGER libNewSize);
    HRESULT STDMETHODCALLTYPE (*Commit)(IStream *self, DWORD grfCommitFlags);
    HRESULT STDMETHODCALLTYPE (*Revert)(IStream *self);
    HRESULT STDMETHODCALLTYPE (*LockRegion)(IStream *self, ULARGE_INTEGER libOffset, ULARGE_INTEGER cb, DWORD dwLockType);
    HRESULT STDMETHODCALLTYPE (*UnlockRegion)(IStream *self, ULARGE_INTEGER libOffset, ULARGE_INTEGER cb, DWORD dwLockType);
    HRESULT STDMETHODCALLTYPE (*Stat)(IStream *self, STATSTG *pstatstg, DWORD grfStatFlag);
    HRESULT STDMETHODCALLTYPE (*Clone)(IStream *self, IStream **ppstm);
  } *vt;
};

BEGIN_Interface(IDispatch, 0x00020400, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct IDispatch {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(IDispatch *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(IDispatch *self);
    ULONG STDMETHODCALLTYPE (*Release)(IDispatch *self);
    //
    HRESULT STDMETHODCALLTYPE (*GetTypeInfoCount)(IDispatch *self, UINT *pctinfo);
    HRESULT STDMETHODCALLTYPE (*GetTypeInfo)(IDispatch *self, UINT iTInfo, LCID lcid, ITypeInfo **ppTInfo);
    HRESULT STDMETHODCALLTYPE (*GetIDsOfNames)(IDispatch *self, REFIID riid, LPOLESTR *rgszNames, UINT cNames, LCID lcid, DISPID *rgDispId);
    HRESULT STDMETHODCALLTYPE (*Invoke)(IDispatch *self, DISPID dispIdMember, REFIID riid, LCID lcid, WORD wFlags, DISPPARAMS *pDispParams, VARIANT *pVarResult,
                                        EXCEPINFO *pExcepInfo, UINT *puArgErr);
  } *vt;
};

BEGIN_Interface(ITypeComp, 0x00020403, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct ITypeComp {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ITypeComp *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ITypeComp *self);
    ULONG STDMETHODCALLTYPE (*Release)(ITypeComp *self);
    //
    HRESULT STDMETHODCALLTYPE (*Bind)(ITypeComp *self, LPOLESTR szName, ULONG lHashVal, WORD wFlags, ITypeInfo **ppTInfo, DESCKIND *pDescKind,
                                      BINDPTR *pBindPtr);
    HRESULT STDMETHODCALLTYPE (*BindType)(ITypeComp *self, LPOLESTR szName, ULONG lHashVal, ITypeInfo **ppTInfo, ITypeComp **ppTComp);
  } *vt;
};

BEGIN_Interface(ITypeLib, 0x00020402, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct ITypeLib {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ITypeLib *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ITypeLib *self);
    ULONG STDMETHODCALLTYPE (*Release)(ITypeLib *self);
    //
    UINT STDMETHODCALLTYPE (*GetTypeInfoCount)(ITypeLib *self);
    HRESULT STDMETHODCALLTYPE (*GetTypeInfo)(ITypeLib *self, UINT index, ITypeInfo **ppTInfo);
    HRESULT STDMETHODCALLTYPE (*GetTypeInfoType)(ITypeLib *self, UINT index, TYPEKIND *pTKind);
    HRESULT STDMETHODCALLTYPE (*GetTypeInfoOfGuid)(ITypeLib *self, REFGUID guid, ITypeInfo **ppTinfo);
    HRESULT STDMETHODCALLTYPE (*GetLibAttr)(ITypeLib *self, TLIBATTR **ppTLibAttr);
    HRESULT STDMETHODCALLTYPE (*GetTypeComp)(ITypeLib *self, ITypeComp **ppTComp);
    HRESULT STDMETHODCALLTYPE (*GetDocumentation)(ITypeLib *self, INT index, BSTR *pBstrName, BSTR *pBstrDocString, DWORD *pdwHelpContext, BSTR *pBstrHelpFile);
    HRESULT STDMETHODCALLTYPE (*IsName)(ITypeLib *self, LPOLESTR szNameBuf, ULONG lHashVal, BOOL *pfName);
    HRESULT STDMETHODCALLTYPE (*FindName)(ITypeLib *self, LPOLESTR szNameBuf, ULONG lHashVal, ITypeInfo **ppTInfo, MEMBERID *rgMemId, USHORT *pcFound);
    void STDMETHODCALLTYPE (*ReleaseTLibAttr)(ITypeLib *self, TLIBATTR *pTLibAttr);
  } *vt;
};

BEGIN_Interface(ITypeInfo, 0x00020401, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct ITypeInfo {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(ITypeInfo *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(ITypeInfo *self);
    ULONG STDMETHODCALLTYPE (*Release)(ITypeInfo *self);
    //
    HRESULT STDMETHODCALLTYPE (*GetTypeAttr)(ITypeInfo *self, TYPEATTR **ppTypeAttr);
    HRESULT STDMETHODCALLTYPE (*GetTypeComp)(ITypeInfo *self, ITypeComp **ppTComp);
    HRESULT STDMETHODCALLTYPE (*GetFuncDesc)(ITypeInfo *self, UINT index, FUNCDESC **ppFuncDesc);
    HRESULT STDMETHODCALLTYPE (*GetVarDesc)(ITypeInfo *self, UINT index, VARDESC **ppVarDesc);
    HRESULT STDMETHODCALLTYPE (*GetNames)(ITypeInfo *self, MEMBERID memid, BSTR *rgBstrNames, UINT cMaxNames, UINT *pcNames);
    HRESULT STDMETHODCALLTYPE (*GetRefTypeOfImplType)(ITypeInfo *self, UINT index, HREFTYPE *pRefType);
    HRESULT STDMETHODCALLTYPE (*GetImplTypeFlags)(ITypeInfo *self, UINT index, INT *pImplTypeFlags);
    HRESULT STDMETHODCALLTYPE (*GetIDsOfNames)(ITypeInfo *self, LPOLESTR *rgszNames, UINT cNames, MEMBERID *pMemId);
    HRESULT STDMETHODCALLTYPE (*Invoke)(ITypeInfo *self, PVOID pvInstance, MEMBERID memid, WORD wFlags, DISPPARAMS *pDispParams, VARIANT *pVarResult,
                                        EXCEPINFO *pExcepInfo, UINT *puArgErr);
    HRESULT STDMETHODCALLTYPE (*GetDocumentation)(ITypeInfo *self, MEMBERID memid, BSTR *pBstrName, BSTR *pBstrDocString, DWORD *pdwHelpContext,
                                                  BSTR *pBstrHelpFile);
    HRESULT STDMETHODCALLTYPE (*GetDllEntry)(ITypeInfo *self, MEMBERID memid, INVOKEKIND invKind, BSTR *pBstrDllName, BSTR *pBstrName, WORD *pwOrdinal);
    HRESULT STDMETHODCALLTYPE (*GetRefTypeInfo)(ITypeInfo *self, HREFTYPE hRefType, ITypeInfo **ppTInfo);
    HRESULT STDMETHODCALLTYPE (*AddressOfMember)(ITypeInfo *self, MEMBERID memid, INVOKEKIND invKind, PVOID *ppv);
    HRESULT STDMETHODCALLTYPE (*CreateInstance)(ITypeInfo *self, IUnknown *pUnkOuter, REFIID riid, PVOID *ppvObj);
    HRESULT STDMETHODCALLTYPE (*GetMops)(ITypeInfo *self, MEMBERID memid, BSTR *pBstrMops);
    HRESULT STDMETHODCALLTYPE (*GetContainingTypeLib)(ITypeInfo *self, ITypeLib **ppTLib, UINT *pIndex);
    void STDMETHODCALLTYPE (*ReleaseTypeAttr)(ITypeInfo *self, TYPEATTR *pTypeAttr);
    void STDMETHODCALLTYPE (*ReleaseFuncDesc)(ITypeInfo *self, FUNCDESC *pFuncDesc);
    void STDMETHODCALLTYPE (*ReleaseVarDesc)(ITypeInfo *self, VARDESC *pVarDesc);
  } *vt;
};

BEGIN_Interface(IRecordInfo, 0x0000002f, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct IRecordInfo {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(IRecordInfo *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(IRecordInfo *self);
    ULONG STDMETHODCALLTYPE (*Release)(IRecordInfo *self);
    //
    HRESULT STDMETHODCALLTYPE (*RecordInit)(IRecordInfo *self, PVOID pvNew);
    HRESULT STDMETHODCALLTYPE (*RecordClear)(IRecordInfo *self, PVOID pvExisting);
    HRESULT STDMETHODCALLTYPE (*RecordCopy)(IRecordInfo *self, PVOID pvExisting, PVOID pvNew);
    HRESULT STDMETHODCALLTYPE (*GetGuid)(IRecordInfo *self, GUID *pguid);
    HRESULT STDMETHODCALLTYPE (*GetName)(IRecordInfo *self, BSTR *pbstrName);
    HRESULT STDMETHODCALLTYPE (*GetSize)(IRecordInfo *self, ULONG *pcbSize);
    HRESULT STDMETHODCALLTYPE (*GetTypeInfo)(IRecordInfo *self, ITypeInfo **ppTypeInfo);
    HRESULT STDMETHODCALLTYPE (*GetField)(IRecordInfo *self, PVOID pvData, LPCOLESTR szFieldName, VARIANT *pvarField);
    HRESULT STDMETHODCALLTYPE (*GetFieldNoCopy)(IRecordInfo *self, PVOID pvData, LPCOLESTR szFieldName, VARIANT *pvarField, PVOID *ppvDataCArray);
    HRESULT STDMETHODCALLTYPE (*PutField)(IRecordInfo *self, ULONG wFlags, PVOID pvData, LPCOLESTR szFieldName, VARIANT *pvarField);
    HRESULT STDMETHODCALLTYPE (*PutFieldNoCopy)(IRecordInfo *self, ULONG wFlags, PVOID pvData, LPCOLESTR szFieldName, VARIANT *pvarField);
    HRESULT STDMETHODCALLTYPE (*GetFieldNames)(IRecordInfo *self, ULONG *pcNames, BSTR *rgBstrNames);
    BOOL STDMETHODCALLTYPE (*IsMatchingType)(IRecordInfo *self, IRecordInfo *pRecordInfo);
    PVOID STDMETHODCALLTYPE (*RecordCreate)(IRecordInfo *self);
    HRESULT STDMETHODCALLTYPE (*RecordCreateCopy)(IRecordInfo *self, PVOID pvSource, PVOID *ppvDest);
    HRESULT STDMETHODCALLTYPE (*RecordDestroy)(IRecordInfo *self, PVOID pvRecord);
  } *vt;
};

typedef enum VARKIND {
  VAR_PERINSTANCE = 0,
  VAR_STATIC = 1,
  VAR_CONST = 2,
  VAR_DISPATCH = 3,
} VARKIND;

#define DUMMYSTRUCTNAME
#define DUMMYSTRUCTNAME2

struct ELEMDESC {
  TYPEDESC tdesc;
  union {
    IDLDESC idldesc;
    PARAMDESC paramdesc;
  } DUMMYUNIONNAME;
};

struct FUNCDESC {
  MEMBERID memid;
  SCODE *lprgscode;
  ELEMDESC *lprgelemdescParam;
  FUNCKIND funckind;
  INVOKEKIND invkind;
  CALLCONV callconv;
  SHORT cParams;
  SHORT cParamsOpt;
  SHORT oVft;
  SHORT cScodes;
  ELEMDESC elemdescFunc;
  WORD wFuncFlags;
};

struct EXCEPINFO {
  WORD wCode;
  WORD wReserved;
  BSTR bstrSource;
  BSTR bstrDescription;
  BSTR bstrHelpFile;
  DWORD dwHelpContext;
  PVOID pvReserved;
  HRESULT(__stdcall *pfnDeferredFillIn)(EXCEPINFO *);
  SCODE scode;
};

struct VARDESC {
  MEMBERID memid;
  LPOLESTR lpstrSchema;
  union {
    ULONG oInst;
    VARIANT *lpvarValue;
  } DUMMYUNIONNAME;
  ELEMDESC elemdescVar;
  WORD wVarFlags;
  VARKIND varkind;
};

#ifdef __cplusplus
}
#endif
#endif
