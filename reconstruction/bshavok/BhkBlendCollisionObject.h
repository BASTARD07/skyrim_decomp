// Source exposure: mixed (community declarations, sibling naming research, CrashLogger names, pinned image).
// Code origin: original reconstruction using the existing collision base and observed float offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkNiCollisionObject, NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkBlendCollisionObject, IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// BhkNiCollisionObject: STANDIN GUESS(low); capitalized spelling in the existing base unit.
// BhkBlendCollisionObject: STANDIN GUESS(low); capitalized class with the comparison base and two observed floats.
// unknown28, unknown2C, unknown30: GUESS(low); names indicate storage offsets.
#pragma once

#include "BhkNiCollisionObject.h"

class BhkBlendCollisionObject : public BhkNiCollisionObject
{
public:
    bool IsEqual(NiObject* a_object) override;

    float unknown28;               // 28
    float unknown2C;               // 2C
    std::uint8_t unknown30[24];    // 30
};
static_assert(sizeof(BhkBlendCollisionObject) == 72, "BhkBlendCollisionObject size");
