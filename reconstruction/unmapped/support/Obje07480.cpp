// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe07480 Obje07480::Functione07480
// CI hash: 0xe07480 ?Functione07480@Obje07480@@QEAA_KXZ
// Adapted bodies: none.
#include "Obje07480.h"

std::uint64_t Obje07480::Functione07480()
{
    Calleee061b0(&unk60, 0);
    unk68 = 0;
    const auto result = Calleee06be0(unk10, &unk60);
    unk18 = result;
    unk1C = 0;
    return (unk10->unk88 - 0x38) + (unk10->unk90 * 0x38);
}
