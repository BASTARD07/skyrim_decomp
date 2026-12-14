// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x128a820 Obj128a820::Deallocate
// CI hash: 0x128a820 ?Deallocate@Obj128a820@@QEAAXPEAUElem128a820@@_K@Z
// Adapted bodies: none.
#include "Obj128a820.h"
#include <memory>

void Obj128a820::Deallocate(Elem128a820* a_ptr, std::size_t a_count)
{
    std::allocator<Elem128a820>{}.deallocate(a_ptr, a_count);
}
