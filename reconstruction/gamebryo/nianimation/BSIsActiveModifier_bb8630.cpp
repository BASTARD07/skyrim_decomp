// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbb8630 BSIsActiveModifier::BSIsActiveModifier
// CI hash: 0xbb8630 ??0BSIsActiveModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "BSIsActiveModifier_bb8630.h"

// Copies the modifier base, each flag byte, then sets a bit of the node's 64-bit field.
BSIsActiveModifier::BSIsActiveModifier(const BSIsActiveModifier& a_rhs) :
    hkbModifier(a_rhs),
    unk50(a_rhs.unk50),
    unk51(a_rhs.unk51),
    unk52(a_rhs.unk52),
    unk53(a_rhs.unk53),
    unk54(a_rhs.unk54),
    unk55(a_rhs.unk55),
    unk56(a_rhs.unk56),
    unk57(a_rhs.unk57),
    unk58(a_rhs.unk58),
    unk59(a_rhs.unk59)
{
    userData |= kUserDataFlag;
}
