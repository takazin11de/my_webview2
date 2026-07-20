#include "my_com.h"
#include <stdlib.h>

HRESULT STDCALL IUnknown_QueryInterface(IUnknown *self, REFIID riid, void **ppvObject) {
  if (ppvObject == 0) {
    return E_POINTER;
  }
  if (uuid_eq(riid, &Interface_uuid(IUnknown))) {
    *ppvObject = self;
    IUnknown_AddRef(self);
    return S_OK;
  }
  *ppvObject = 0;
  return E_NOINTERFACE;
}
ULONG STDCALL IUnknown_AddRef(IUnknown *self) { return AtomicUint32_add(&self->ref, 1); }
ULONG STDCALL IUnknown_Release(IUnknown *self) {
  uint32_t ref = AtomicUint32_add(&self->ref, -1);
  if (ref == 0) {
    free(self);
  }
  return ref;
}