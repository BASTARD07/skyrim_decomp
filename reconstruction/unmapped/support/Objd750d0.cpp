// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd750d0 Objd750d0::Functiond750d0
// CI hash: 0xd750d0 ?Functiond750d0@Objd750d0@@QEAA_NI@Z
// Adapted bodies: none.
#include "Objd750d0.h"

bool Objd750d0::Functiond750d0(std::uint32_t a_arg1)
{
    Locald750d0 local;
    local.unk00 = this;
    const auto result = Calleed75510(&local, 1, a_arg1);
    return result == 0;
}
