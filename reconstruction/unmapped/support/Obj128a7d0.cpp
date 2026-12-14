// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x128a7d0 Obj128a7d0::Deallocate
// CI hash: 0x128a7d0 ?Deallocate@Obj128a7d0@@QEAAXPEAUElem128a7d0@@_K@Z
// Adapted bodies: none.
#include "Obj128a7d0.h"
#include <memory>

void Obj128a7d0::Deallocate(Elem128a7d0* a_ptr, std::size_t a_count)
{
    std::allocator<Elem128a7d0>{}.deallocate(a_ptr, a_count);
}
