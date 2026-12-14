// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f4d50 Obj12f4d50::Deallocate
// CI hash: 0x12f4d50 ?Deallocate@Obj12f4d50@@QEAAXPEAUElem12f4d50@@_K@Z
// Adapted bodies: none.
#include "Obj12f4d50.h"
#include <memory>

void Obj12f4d50::Deallocate(Elem12f4d50* a_ptr, std::size_t a_count)
{
    std::allocator<Elem12f4d50>{}.deallocate(a_ptr, a_count);
}
