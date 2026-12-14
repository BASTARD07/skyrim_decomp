// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11d560 Obj11d560::Deallocate
// CI hash: 0x11d560 ?Deallocate@Obj11d560@@QEAAXPEAUElem11d560@@_K@Z
// Adapted bodies: none.
#include "Obj11d560.h"
#include <memory>

void Obj11d560::Deallocate(Elem11d560* a_ptr, std::size_t a_count)
{
    std::allocator<Elem11d560>{}.deallocate(a_ptr, a_count);
}
