#include "my_com.h"
#include <stdlib.h>

HRESULT STDMETHODCALLTYPE MyIUnknown_QueryInterface(MyIUnknown *self, REFIID riid, void **ppvObject) {
  if (ppvObject == 0) {
    return E_POINTER;
  }
  if (GUID_eq((GUID *)riid, &Interface_uuid(MyIUnknown))) {
    *ppvObject = self;
    MyIUnknown_AddRef(self);
    return S_OK;
  }
  *ppvObject = 0;
  return E_NOINTERFACE;
}
ULONG STDMETHODCALLTYPE MyIUnknown_AddRef(MyIUnknown *self) { return AtomicUint32_add(&self->ref, 1); }
ULONG STDMETHODCALLTYPE MyIUnknown_Release(MyIUnknown *self) {
  uint32_t ref = AtomicUint32_add(&self->ref, -1);
  if (ref == 0) {
    free(self);
  }
  return ref;
}