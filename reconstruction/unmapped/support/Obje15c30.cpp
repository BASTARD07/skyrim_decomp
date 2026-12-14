// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe15c30 Obje15c30::Functione15c30
// CI hash: 0xe15c30 ?Functione15c30@Obje15c30@@QEAA_NXZ
// Adapted bodies: none.
#include "Obje15c30.h"

bool Obje15c30::Functione15c30()
{
    if (unk10 != nullptr)
    {
        const auto result = unk10->Vfunc02();
        if (result != 0)
        {
            return true;
        }
        return false;
    }
    return false;
}
