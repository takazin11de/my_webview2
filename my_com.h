#include "atomic.h"
#include "my_win.h"
#include <stddef.h>
#include <stdint.h>

#ifndef MY_COM_H
#define MY_COM_H
#ifdef __cplusplus
extern "C" {
#endif

#define DEF_Interface(interface) typedef struct interface interface;
DEF_Interface(IUnknown);
DEF_Interface(IDispatch);
DEF_Interface(ITypeInfo);
DEF_Interface(ITypeComp);
DEF_Interface(ITypeLib);
DEF_Interface(IRecordInfo);

typedef struct {
  uint32_t a1;
  uint16_t b1, b2;
  uint8_t c1, c2, c3, c4, c5, c6, c7, c8;
} uuid;

typedef uuid GUID, CLSID, *REFIID;

typedef const wchar_t *LPCOLESTR;

static inline int uuid_eq(uuid *a, uuid *b) {
  return a->a1 == b->a1 && a->b1 == b->b1 && a->b2 == b->b2 && a->c1 == b->c1 && a->c2 == b->c2 && a->c3 == b->c3 && a->c4 == b->c4 && a->c5 == b->c5 &&
         a->c6 == b->c6 && a->c7 == b->c7 && a->c8 == b->c8;
}

#define DEF_Interface(interface) typedef struct interface interface;

#define COM_SUFFIX_EXP2(a, b) a##b
#define COM_SUFFIX_EXP(a, b) COM_SUFFIX_EXP2(a, b)

#define BEGIN_Interface_inher(interface, interface_super)                                                                                                      \
  typedef struct interface interface;                                                                                                                          \
  enum {                                                                                                                                                       \
    COM_SUFFIX_EXP(interface, _a1) = COM_SUFFIX_EXP(interface_super, _a1),                                                                                     \
    COM_SUFFIX_EXP(interface, _b1) = COM_SUFFIX_EXP(interface_super, _b1),                                                                                     \
    COM_SUFFIX_EXP(interface, _b2) = COM_SUFFIX_EXP(interface_super, _b2),                                                                                     \
    COM_SUFFIX_EXP(interface, _c1) = COM_SUFFIX_EXP(interface_super, _c1),                                                                                     \
    COM_SUFFIX_EXP(interface, _c2) = COM_SUFFIX_EXP(interface_super, _c2),                                                                                     \
    COM_SUFFIX_EXP(interface, _c3) = COM_SUFFIX_EXP(interface_super, _c3),                                                                                     \
    COM_SUFFIX_EXP(interface, _c4) = COM_SUFFIX_EXP(interface_super, _c4),                                                                                     \
    COM_SUFFIX_EXP(interface, _c5) = COM_SUFFIX_EXP(interface_super, _c5),                                                                                     \
    COM_SUFFIX_EXP(interface, _c6) = COM_SUFFIX_EXP(interface_super, _c6),                                                                                     \
    COM_SUFFIX_EXP(interface, _c7) = COM_SUFFIX_EXP(interface_super, _c7),                                                                                     \
    COM_SUFFIX_EXP(interface, _c8) = COM_SUFFIX_EXP(interface_super, _c8)                                                                                      \
  };

#define BEGIN_Interface(interface, uuid_a1, uuid_b1, uuid_b2, uuid_c1, uuid_c2, uuid_c3, uuid_c4, uuid_c5, uuid_c6, uuid_c7, uuid_c8)                          \
  typedef struct interface interface;                                                                                                                          \
  enum {                                                                                                                                                       \
    COM_SUFFIX_EXP(interface, _a1) = uuid_a1,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _b1) = uuid_b1,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _b2) = uuid_b2,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c1) = uuid_c1,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c2) = uuid_c2,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c3) = uuid_c3,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c4) = uuid_c4,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c5) = uuid_c5,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c6) = uuid_c6,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c7) = uuid_c7,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c8) = uuid_c8                                                                                                                   \
  };

#define Interface_uuid(interface)                                                                                                                              \
  ((uuid){COM_SUFFIX_EXP(interface, _a1), COM_SUFFIX_EXP(interface, _b1), COM_SUFFIX_EXP(interface, _b2), COM_SUFFIX_EXP(interface, _c1),                      \
          COM_SUFFIX_EXP(interface, _c2), COM_SUFFIX_EXP(interface, _c3), COM_SUFFIX_EXP(interface, _c4), COM_SUFFIX_EXP(interface, _c5),                      \
          COM_SUFFIX_EXP(interface, _c6), COM_SUFFIX_EXP(interface, _c7), COM_SUFFIX_EXP(interface, _c8)})

BEGIN_Interface(IUnknown, 0x00000000, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct IUnknown {
  struct {
    HRESULT STDCALL (*QueryInterface)(IUnknown *self, REFIID riid, void **ppvObject);
    ULONG STDCALL (*AddRef)(IUnknown *self);
    ULONG STDCALL (*Release)(IUnknown *self);
  } *vt;
  AtomicUint32 ref;
};

HRESULT STDCALL IUnknown_QueryInterface(IUnknown *self, REFIID riid, void **ppvObject);
ULONG STDCALL IUnknown_AddRef(IUnknown *self);
ULONG STDCALL IUnknown_Release(IUnknown *self);

typedef LONGLONG LARGE_INTEGER;
typedef ULONGLONG ULARGE_INTEGER;

typedef wchar_t LPOLESTR;

typedef struct DISPPARAMS DISPPARAMS;
typedef struct EXCEPINFO EXCEPINFO;
typedef struct SAFEARRAYBOUND SAFEARRAYBOUND;
typedef struct VARIANT VARIANT;
typedef int32_t MEMBERID;
typedef uint32_t LCID, HREFTYPE;
typedef int32_t DISPID;
typedef struct FUNCDESC FUNCDESC;
typedef struct VARDESC VARDESC;
typedef uint16_t VARTYPE;
typedef struct ELEMDESC ELEMDESC;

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

BEGIN_Interface(IStream, 0x0000000c, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct IStream {
  struct {
    HRESULT STDCALL (*QueryInterface)(IStream *self, REFIID riid, void **ppvObject);
    ULONG STDCALL (*AddRef)(IStream *self);
    ULONG STDCALL (*Release)(IStream *self);
    //
    HRESULT STDCALL (*SetSize)(IStream *self, ULARGE_INTEGER libNewSize);
    HRESULT STDCALL (*Commit)(IStream *self, DWORD grfCommitFlags);
    HRESULT STDCALL (*Revert)(IStream *self);
    HRESULT STDCALL (*LockRegion)(IStream *self, ULARGE_INTEGER libOffset, ULARGE_INTEGER cb, DWORD dwLockType);
    HRESULT STDCALL (*UnlockRegion)(IStream *self, ULARGE_INTEGER libOffset, ULARGE_INTEGER cb, DWORD dwLockType);
    HRESULT STDCALL (*Stat)(IStream *self, STATSTG *pstatstg, DWORD grfStatFlag);
    HRESULT STDCALL (*Clone)(IStream *self, IStream **ppstm);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(IDispatch, 0x00020400, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct IDispatch {
  struct {
    HRESULT STDCALL (*QueryInterface)(IDispatch *self, REFIID riid, void **ppvObject);
    ULONG STDCALL (*AddRef)(IDispatch *self);
    ULONG STDCALL (*Release)(IDispatch *self);
    //
    HRESULT STDCALL (*GetTypeInfoCount)(IDispatch *self, UINT *pctinfo);
    HRESULT STDCALL (*GetTypeInfo)(IDispatch *self, UINT iTInfo, LCID lcid, ITypeInfo **ppTInfo);
    HRESULT STDCALL (*GetIDsOfNames)(IDispatch *self, REFIID riid, LPOLESTR *rgszNames, UINT cNames, LCID lcid, DISPID *rgDispId);
    HRESULT STDCALL (*Invoke)(IDispatch *self, DISPID dispIdMember, REFIID riid, LCID lcid, WORD wFlags, DISPPARAMS *pDispParams, VARIANT *pVarResult,
                              EXCEPINFO *pExcepInfo, UINT *puArgErr);
  } *vt;
  AtomicUint32 ref;
};

#define DUMMYSTRUCTNAME
#define DUMMYSTRUCTNAME2

typedef union tagCY {
  struct {
    ULONG Lo;
    LONG Hi;
  } DUMMYSTRUCTNAME;
  LONGLONG int64;
} CY;

struct SAFEARRAYBOUND {
  ULONG cElements;
  LONG lLbound;
};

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

typedef union BINDPTR {
  FUNCDESC *lpfuncdesc;
  VARDESC *lpvardesc;
  ITypeComp *lptcomp;
} BINDPTR;

BEGIN_Interface(ITypeComp, 0x00020403, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct ITypeComp {
  struct {
    HRESULT STDCALL (*QueryInterface)(ITypeComp *self, REFIID riid, void **ppvObject);
    ULONG STDCALL (*AddRef)(ITypeComp *self);
    ULONG STDCALL (*Release)(ITypeComp *self);
    //
    HRESULT STDCALL (*Bind)(ITypeComp *self, LPOLESTR szName, ULONG lHashVal, WORD wFlags, ITypeInfo **ppTInfo, DESCKIND *pDescKind, BINDPTR *pBindPtr);
    HRESULT STDCALL (*BindType)(ITypeComp *self, LPOLESTR szName, ULONG lHashVal, ITypeInfo **ppTInfo, ITypeComp **ppTComp);
  } *vt;
  AtomicUint32 ref;
};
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

typedef VARIANT VARIANTARG;

struct VARIANT {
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
        struct __tagBRECORD {
          PVOID pvRecord;
          IRecordInfo *pRecInfo;
        } __VARIANT_NAME_4;
      } __VARIANT_NAME_3;
    } __VARIANT_NAME_2;
    DECIMAL decVal;
  } __VARIANT_NAME_1;
};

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

typedef struct DISPPARAMS {
  VARIANTARG *rgvarg;
  DISPID *rgdispidNamedArgs;
  UINT cArgs;
  UINT cNamedArgs;
} DISPPARAMS;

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

typedef const uuid *REFGUID;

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

BEGIN_Interface(ITypeLib, 0x00020402, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct ITypeLib {
  struct {
    HRESULT STDCALL (*QueryInterface)(ITypeLib *self, REFIID riid, void **ppvObject);
    ULONG STDCALL (*AddRef)(ITypeLib *self);
    ULONG STDCALL (*Release)(ITypeLib *self);
    //
    UINT STDCALL (*GetTypeInfoCount)(ITypeLib *self);
    HRESULT STDCALL (*GetTypeInfo)(ITypeLib *self, UINT index, ITypeInfo **ppTInfo);
    HRESULT STDCALL (*GetTypeInfoType)(ITypeLib *self, UINT index, TYPEKIND *pTKind);
    HRESULT STDCALL (*GetTypeInfoOfGuid)(ITypeLib *self, REFGUID guid, ITypeInfo **ppTinfo);
    HRESULT STDCALL (*GetLibAttr)(ITypeLib *self, TLIBATTR **ppTLibAttr);
    HRESULT STDCALL (*GetTypeComp)(ITypeLib *self, ITypeComp **ppTComp);
    HRESULT STDCALL (*GetDocumentation)(ITypeLib *self, INT index, BSTR *pBstrName, BSTR *pBstrDocString, DWORD *pdwHelpContext, BSTR *pBstrHelpFile);
    HRESULT STDCALL (*IsName)(ITypeLib *self, LPOLESTR szNameBuf, ULONG lHashVal, BOOL *pfName);
    HRESULT STDCALL (*FindName)(ITypeLib *self, LPOLESTR szNameBuf, ULONG lHashVal, ITypeInfo **ppTInfo, MEMBERID *rgMemId, USHORT *pcFound);
    void STDCALL (*ReleaseTLibAttr)(ITypeLib *self, TLIBATTR *pTLibAttr);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(ITypeInfo, 0x00020401, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct ITypeInfo {
  struct {
    HRESULT STDCALL (*QueryInterface)(ITypeInfo *self, REFIID riid, void **ppvObject);
    ULONG STDCALL (*AddRef)(ITypeInfo *self);
    ULONG STDCALL (*Release)(ITypeInfo *self);
    //
    HRESULT STDCALL (*GetTypeAttr)(ITypeInfo *self, TYPEATTR **ppTypeAttr);
    HRESULT STDCALL (*GetTypeComp)(ITypeInfo *self, ITypeComp **ppTComp);
    HRESULT STDCALL (*GetFuncDesc)(ITypeInfo *self, UINT index, FUNCDESC **ppFuncDesc);
    HRESULT STDCALL (*GetVarDesc)(ITypeInfo *self, UINT index, VARDESC **ppVarDesc);
    HRESULT STDCALL (*GetNames)(ITypeInfo *self, MEMBERID memid, BSTR *rgBstrNames, UINT cMaxNames, UINT *pcNames);
    HRESULT STDCALL (*GetRefTypeOfImplType)(ITypeInfo *self, UINT index, HREFTYPE *pRefType);
    HRESULT STDCALL (*GetImplTypeFlags)(ITypeInfo *self, UINT index, INT *pImplTypeFlags);
    HRESULT STDCALL (*GetIDsOfNames)(ITypeInfo *self, LPOLESTR *rgszNames, UINT cNames, MEMBERID *pMemId);
    HRESULT STDCALL (*Invoke)(ITypeInfo *self, PVOID pvInstance, MEMBERID memid, WORD wFlags, DISPPARAMS *pDispParams, VARIANT *pVarResult,
                              EXCEPINFO *pExcepInfo, UINT *puArgErr);
    HRESULT STDCALL (*GetDocumentation)(ITypeInfo *self, MEMBERID memid, BSTR *pBstrName, BSTR *pBstrDocString, DWORD *pdwHelpContext, BSTR *pBstrHelpFile);
    HRESULT STDCALL (*GetDllEntry)(ITypeInfo *self, MEMBERID memid, INVOKEKIND invKind, BSTR *pBstrDllName, BSTR *pBstrName, WORD *pwOrdinal);
    HRESULT STDCALL (*GetRefTypeInfo)(ITypeInfo *self, HREFTYPE hRefType, ITypeInfo **ppTInfo);
    HRESULT STDCALL (*AddressOfMember)(ITypeInfo *self, MEMBERID memid, INVOKEKIND invKind, PVOID *ppv);
    HRESULT STDCALL (*CreateInstance)(ITypeInfo *self, IUnknown *pUnkOuter, REFIID riid, PVOID *ppvObj);
    HRESULT STDCALL (*GetMops)(ITypeInfo *self, MEMBERID memid, BSTR *pBstrMops);
    HRESULT STDCALL (*GetContainingTypeLib)(ITypeInfo *self, ITypeLib **ppTLib, UINT *pIndex);
    void STDCALL (*ReleaseTypeAttr)(ITypeInfo *self, TYPEATTR *pTypeAttr);
    void STDCALL (*ReleaseFuncDesc)(ITypeInfo *self, FUNCDESC *pFuncDesc);
    void STDCALL (*ReleaseVarDesc)(ITypeInfo *self, VARDESC *pVarDesc);
  } *vt;
  AtomicUint32 ref;
};

BEGIN_Interface(IRecordInfo, 0x0000002f, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct IRecordInfo {
  struct {
    HRESULT STDCALL (*QueryInterface)(IRecordInfo *self, REFIID riid, void **ppvObject);
    ULONG STDCALL (*AddRef)(IRecordInfo *self);
    ULONG STDCALL (*Release)(IRecordInfo *self);
    //
    HRESULT STDCALL (*RecordInit)(IRecordInfo *self, PVOID pvNew);
    HRESULT STDCALL (*RecordClear)(IRecordInfo *self, PVOID pvExisting);
    HRESULT STDCALL (*RecordCopy)(IRecordInfo *self, PVOID pvExisting, PVOID pvNew);
    HRESULT STDCALL (*GetGuid)(IRecordInfo *self, GUID *pguid);
    HRESULT STDCALL (*GetName)(IRecordInfo *self, BSTR *pbstrName);
    HRESULT STDCALL (*GetSize)(IRecordInfo *self, ULONG *pcbSize);
    HRESULT STDCALL (*GetTypeInfo)(IRecordInfo *self, ITypeInfo **ppTypeInfo);
    HRESULT STDCALL (*GetField)(IRecordInfo *self, PVOID pvData, LPCOLESTR szFieldName, VARIANT *pvarField);
    HRESULT STDCALL (*GetFieldNoCopy)(IRecordInfo *self, PVOID pvData, LPCOLESTR szFieldName, VARIANT *pvarField, PVOID *ppvDataCArray);
    HRESULT STDCALL (*PutField)(IRecordInfo *self, ULONG wFlags, PVOID pvData, LPCOLESTR szFieldName, VARIANT *pvarField);
    HRESULT STDCALL (*PutFieldNoCopy)(IRecordInfo *self, ULONG wFlags, PVOID pvData, LPCOLESTR szFieldName, VARIANT *pvarField);
    HRESULT STDCALL (*GetFieldNames)(IRecordInfo *self, ULONG *pcNames, BSTR *rgBstrNames);
    BOOL STDCALL (*IsMatchingType)(IRecordInfo *self, IRecordInfo *pRecordInfo);
    PVOID STDCALL (*RecordCreate)(IRecordInfo *self);
    HRESULT STDCALL (*RecordCreateCopy)(IRecordInfo *self, PVOID pvSource, PVOID *ppvDest);
    HRESULT STDCALL (*RecordDestroy)(IRecordInfo *self, PVOID pvRecord);
  } *vt;
  AtomicUint32 ref;
};

typedef enum VARKIND {
  VAR_PERINSTANCE = 0,
  VAR_STATIC = 1,
  VAR_CONST = 2,
  VAR_DISPATCH = 3,
} VARKIND;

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
