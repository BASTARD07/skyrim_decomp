// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11d4a0 Obj11d4a0::Deallocate
// CI hash: 0x11d4a0 ?Deallocate@Obj11d4a0@@QEAAXPEAUElem11d4a0@@_K@Z
// Adapted bodies: none.
#include "Obj11d4a0.h"
#include <memory>

void Obj11d4a0::Deallocate(Elem11d4a0* a_ptr, std::size_t a_count)
{
    std::allocator<Elem11d4a0>{}.deallocate(a_ptr, a_count);
}
