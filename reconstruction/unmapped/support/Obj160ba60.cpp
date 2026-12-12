// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x160ba60 Obj160ba60::Function160ba60
// CI hash: 0x160ba60 ?Function160ba60@Obj160ba60@@QEAA_NI@Z
// Adapted bodies: none.
#include "Obj160ba60.h"

bool Obj160ba60::Function160ba60(std::uint32_t a_arg1)
{
    if (unk00 == 0)
    {
        unk24 = a_arg1;
        unk00 = 2;
        Callee160b6e0(this, unk50);
        return true;
    }
    return false;
}
