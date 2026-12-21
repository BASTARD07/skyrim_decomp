// Source exposure: mixed (community declarations, sibling naming research, CrashLogger names, pinned image).
// Code origin: original reconstruction using the existing collision base and observed float offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkNiCollisionObject, NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkBlendCollisionObject, IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// BhkNiCollisionObject: STANDIN GUESS(low); capitalized spelling in the existing base unit.
// BhkBlendCollisionObject: STANDIN GUESS(low); capitalized class with the comparison base and two observed floats.
// unknown28, unknown2C, unknown30: GUESS(low); names indicate storage offsets.
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 0x108cbd0 34, 48
// 0x108cbd0 BhkBlendCollisionObject::IsEqual
// CI hash: 0x108cbd0 ?IsEqual@BhkBlendCollisionObject@@UEAA_NPEAVNiObject@@@Z
#include "BhkBlendCollisionObject.h"

// Compare both blend fields only if the base collision objects compare equal.
bool BhkBlendCollisionObject::IsEqual(NiObject* a_object)
{
    bool equal = BhkNiCollisionObject::IsEqual(a_object);
    if (equal) {
        const auto* other = static_cast<const BhkBlendCollisionObject*>(a_object);
        equal = other->unknown2C == unknown2C;
        equal &= other->unknown28 == unknown28;
    }
    return equal;
}
