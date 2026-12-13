// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1ec870 Obj1ec870::Function1ec870
// CI hash: 0x1ec870 ?Function1ec870@Obj1ec870@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj1ec870.h"

void Obj1ec870::Function1ec870(std::uint64_t a_arg1)
{
    const auto count = unk18;
    for (std::uint32_t i = 0; i < count; ++i)
    {
        Callee1ed110(unk08[i], a_arg1);
    }
}
