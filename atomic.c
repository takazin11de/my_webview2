#include "atomic.h"
#include <stdatomic.h>

uint32_t AtomicUint32_add(AtomicUint32 *var, int value) { return atomic_fetch_add(&(var->x), value) + value; }

void AtomicUint32_store(AtomicUint32 *var, int value) { atomic_store(&(var->x), value); }
