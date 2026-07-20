#include "atomic.h"
#include "macros.h"

#if 1
#include "my_windows.h"
#else
#include <windows.h>
#endif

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

static inline int GUID_eq(GUID *a, GUID *b) {
  return a->Data1 == b->Data1 && a->Data2 == b->Data2 && a->Data3 == b->Data3 && a->Data4[0] == b->Data4[0] && a->Data4[1] == b->Data4[1] &&
         a->Data4[2] == b->Data4[2] && a->Data4[3] == b->Data4[3] && a->Data4[4] == b->Data4[4] && a->Data4[5] == b->Data4[5] && a->Data4[6] == b->Data4[6] &&
         a->Data4[7] == b->Data4[7];
}

#define Interface_uuid(interface)                                                                                                                              \
  ((GUID){COM_SUFFIX_EXP(interface, _a1),                                                                                                                      \
          COM_SUFFIX_EXP(interface, _b1),                                                                                                                      \
          COM_SUFFIX_EXP(interface, _b2),                                                                                                                      \
          {COM_SUFFIX_EXP(interface, _c1), COM_SUFFIX_EXP(interface, _c2), COM_SUFFIX_EXP(interface, _c3), COM_SUFFIX_EXP(interface, _c4),                     \
           COM_SUFFIX_EXP(interface, _c5), COM_SUFFIX_EXP(interface, _c6), COM_SUFFIX_EXP(interface, _c7), COM_SUFFIX_EXP(interface, _c8)}})

BEGIN_Interface(MyIUnknown, 0x00000000, 0x0000, 0x0000, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46);
struct MyIUnknown {
  struct {
    HRESULT STDMETHODCALLTYPE (*QueryInterface)(MyIUnknown *self, REFIID riid, void **ppvObject);
    ULONG STDMETHODCALLTYPE (*AddRef)(MyIUnknown *self);
    ULONG STDMETHODCALLTYPE (*Release)(MyIUnknown *self);
  } *vt;
  AtomicUint32 ref;
};

HRESULT STDMETHODCALLTYPE MyIUnknown_QueryInterface(MyIUnknown *self, REFIID riid, void **ppvObject);
ULONG STDMETHODCALLTYPE MyIUnknown_AddRef(MyIUnknown *self);
ULONG STDMETHODCALLTYPE MyIUnknown_Release(MyIUnknown *self);

#ifdef __cplusplus
}
#endif
#endif
