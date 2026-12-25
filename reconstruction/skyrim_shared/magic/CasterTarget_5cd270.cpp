// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CasterTarget_5cd270::SetDesiredTarget.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5cd270 CasterTarget_5cd270::SetDesiredTarget
// CI hash: 0x5cd270 ?SetDesiredTarget@CasterTarget_5cd270@@QEAAXPEAUTargetReference_5cd270@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_6_o2.cpp:356
// Adapted bodies: CasterTarget_5cd270::SetDesiredTarget.
#include "CasterTarget_5cd270.h"

// Aims at an object, or at nothing.
void CasterTarget_5cd270::SetDesiredTarget(TargetReference_5cd270* a_target)
{
    desiredTarget = a_target ? a_target->GetHandle() : ReferenceHandle_5cd270();
}
