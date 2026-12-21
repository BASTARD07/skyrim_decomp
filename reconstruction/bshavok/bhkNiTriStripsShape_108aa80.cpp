// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x108aa80 bhkNiTriStripsShape::IsEqual
// CI hash: 0x108aa80 ?IsEqual@bhkNiTriStripsShape@@UEAA_NPEAVNiObject@@@Z
// Adapted bodies: none
#include "bhkNiTriStripsShape_108aa80.h"

// Two shapes are equal when their base shapes compare equal and their shape data records carry the same comparison field.
bool bhkNiTriStripsShape::IsEqual(NiObject* a_object)
{
    bool equal = BhkShapeIsEqual(reinterpret_cast<NiObject*>(this), a_object);
    if (equal) {
        const bhkNiTriStripsShape* other = reinterpret_cast<const bhkNiTriStripsShape*>(a_object);
        const std::uint32_t lhs = unk10 ? unk10->unkBC : 0;
        const std::uint32_t rhs = other->unk10 ? other->unk10->unkBC : 0;
        equal = lhs == rhs;
    }
    return equal;
}
