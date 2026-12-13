// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeaed80 Objeaed80::Functioneaed80
// CI hash: 0xeaed80 ?Functioneaed80@Objeaed80@@QEAA_NXZ
// Adapted bodies: none.
#include "Objeaed80.h"

bool Objeaed80::Functioneaed80()
{
    if (unk18 != 0)
    {
        const auto result = g_unkeaed80_1(0, unk14, &g_unkeaed80_0, this, 4, &unk08);
        unk30 = result;
        if (result != 0)
        {
            unk20 = 3;
            unk24 = 1;
            return true;
        }
        return false;
    }
    return false;
}
