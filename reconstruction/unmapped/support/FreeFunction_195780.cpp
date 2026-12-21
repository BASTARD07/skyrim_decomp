// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x195780 Function195780
// CI hash: 0x195780 ?Function195780@@YAPEAURet195780@@PEAU1@PEAXPEAVRef195780@@@Z
// Adapted bodies: none
#include "FreeFunction_195780.h"

Ret195780* Function195780(Ret195780* a_out, void* a_ctx, Ref195780* a_ref)
{
    a_out->unk00 = Function19ce40(a_ctx, a_ref);
    std::uint32_t priority = (a_ref && (a_ref->Function2e49c0() || (a_ref->objectReference && a_ref->objectReference->VSlot_42())))
                                 ? 6
                                 : Function1aa120(a_ctx);
    a_out->priority = priority;
    return a_out;
}
