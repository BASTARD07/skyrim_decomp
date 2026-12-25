// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; skyrim_shared/conditions/ConditionalVirtualCall.h, unmapped/support/Obj127e0a0.h labelled there).
// Code origin: adapted from this project's reconstructions of 0x127e0a0 (reconstruction/unmapped/support/Obj127e0a0.cpp) and 0x12836a0 (reconstruction/unmapped/support/Obj12836a0.cpp).
// Adapted bodies: Obj141c0d0::Function141c0d0, adapted from this project's reconstruction of 0x127e0a0 (reconstruction/unmapped/support/Obj127e0a0.cpp); Obj141c0d0::Function141e590, adapted from this project's reconstruction of 0x12836a0 (reconstruction/unmapped/support/Obj12836a0.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x141c0d0 Obj141c0d0::Function141c0d0
// CI hash: 0x141c0d0 ?Function141c0d0@Obj141c0d0@@SA?AVHolder127e0a0@@AEBV1@@Z
// 0x141e590 Obj141c0d0::Function141e590
// CI hash: 0x141e590 ?Function141e590@Obj141c0d0@@QEBA?AVHolder127e0a0@@XZ
#include "Obj141c0d0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder127e0a0 Obj141c0d0::Function141c0d0(const Obj141c0d0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj141c0d0));
    return Holder127e0a0(new (memory) Obj141c0d0(a_source),
                         reinterpret_cast<Holder127e0a0::Release>(&ConditionalCallAt141c400));
}

// Returns a heap copy of this object with the function that frees it.
Holder127e0a0 Obj141c0d0::Function141e590() const
{
    return Function141c0d0(*this);
}
