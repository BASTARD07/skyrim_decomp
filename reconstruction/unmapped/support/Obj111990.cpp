// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x111990 Obj111990::Function111990
// CI hash: 0x111990 ?Function111990@Obj111990@@QEAAXXZ
// Adapted bodies: none.
#include "Obj111990.h"

void Obj111990::Function111990()
{
    if (auto* p = unk00)
    {
        const auto count = unk10;
        for (std::uint32_t i = 0; i < count; ++i)
        {
            Callee110390(&p[i]);
        }
        Calleece0ed0(this);
        unk10 = 0;
    }
}
