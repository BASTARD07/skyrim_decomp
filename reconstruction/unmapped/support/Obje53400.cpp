// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe53400 Obje53400::Functione53400
// CI hash: 0xe53400 ?Functione53400@Obje53400@@QEAAXXZ
// Adapted bodies: none.
#include "Obje53400.h"

void Obje53400::Functione53400()
{
    Locale53400 local;
    Calleee41280(unk18->unk10->unk10, &local, unk60, 0);
    if (local.unk00 != nullptr && local.unk08 >= 0 && local.unk08 < local.unk00->unk08 && local.unk00->unk00[local.unk08].unk00 != nullptr)
    {
        ++local.unk00->unk00[local.unk08].unk00->unk44;
        unk18->unk10->unk1C8 |= 1;
    }
}
