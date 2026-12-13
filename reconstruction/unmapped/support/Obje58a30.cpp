// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe58a30 Obje58a30::Functione58a30
// CI hash: 0xe58a30 ?Functione58a30@Obje58a30@@QEAAPEAV1@I@Z
// Adapted bodies: none.
#include "Obje58a30.h"

Obje58a30* Obje58a30::Functione58a30(std::uint32_t a_arg1)
{
    unk18 = unk18 * a_arg1;
    for (std::uint64_t i = 0; i < unk38; ++i)
    {
        unk30[i]->Functione58a30(a_arg1);
    }
    return this;
}
