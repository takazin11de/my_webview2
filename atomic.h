#include <stdint.h>

#ifndef ATOMIC_H
#define ATOMIC_H
#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
  _Atomic uint32_t x;
} AtomicUint32;

uint32_t AtomicUint32_add(AtomicUint32 *var, int value);
void AtomicUint32_store(AtomicUint32 *var, int value);

#ifdef __cplusplus
}
#endif
#endif