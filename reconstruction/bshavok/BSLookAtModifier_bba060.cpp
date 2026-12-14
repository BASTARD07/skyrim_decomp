// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbba060 BSLookAtModifier::Clone
// CI hash: 0xbba060 ?Clone@BSLookAtModifier@@QEBAPEAV1@XZ
// 0xbb9d10 BSLookAtModifier::BSLookAtModifier
// CI hash: 0xbb9d10 ??0BSLookAtModifier@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// 0xbb9c00 BSLookAtCopyBoneVector
// Adapted bodies: hkBool in hkBool.h (see its header).
#include "BSLookAtModifier_bba060.h"

// A copy of this object, made by the class allocator.
BSLookAtModifier* BSLookAtModifier::Clone() const
{
    return new BSLookAtModifier(*this);
}

// Resets the listed fields after the base constructor; their purpose is unknown.
BSLookAtModifier::BSLookAtModifier(hkFinishLoadedObjectFlag a_flag)
    : hkbModifier(a_flag)
{
    unkA0 = false;
    unkD0._ptr = nullptr;
    userData = 0;
}

// Copies one 16-byte member to another; the purpose is unknown.
void BSLookAtCopyBoneVector(BSLookAtModifier::Bone* a_bone)
{
    a_bone->unk30 = a_bone->unk10;
}
