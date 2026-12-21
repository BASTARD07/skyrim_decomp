// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfa7fe0 NiPSysBoundUpdateModifier::sub_140D10AF0
// CI hash: 0xfa7fe0 ??0NiPSysBoundUpdateModifier@@QEAA@PEAXG@Z
// Adapted bodies: none.
#include "NiPSysBoundUpdateModifier_fa7fe0.h"

// Constructs the modifier base with default name and order 0x1B58, then initializes bounds.
NiPSysBoundUpdateModifier::NiPSysBoundUpdateModifier(void* a_unused, std::uint16_t a_updateSkip)
    : ModifierBasefa7fe0(ModifierNamefa7fe0(), 0x1B58)
    , skip30(a_updateSkip)
    , unk32(0)
    , data38(0)
{
    (void)a_unused;
    InitBoundsFA8F20(a_updateSkip);
}
