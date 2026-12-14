// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb714f0 Objb714f0::Functionb714f0
// CI hash: 0xb714f0 ?Functionb714f0@Objb714f0@@QEAAIPEAUDataAb714f0@@@Z
// Adapted bodies: none.
#include "Objb714f0.h"

std::uint32_t Objb714f0::Functionb714f0(DataAb714f0* a_arg1)
{
    Localb714f0 local;
    local.unk00 = a_arg1->unk00;
    const auto result = Calleeb71120(this, &local);
    if (static_cast<std::int32_t>(result) <= unk0C)
    {
        Calleeb71530(this, result);
        return 0;
    }
    return 1;
}
