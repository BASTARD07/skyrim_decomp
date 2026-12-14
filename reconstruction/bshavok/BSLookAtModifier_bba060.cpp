// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbba060 BSLookAtModifier::Clone
// CI hash: 0xbba060 ?Clone@BSLookAtModifier@@QEBAPEAV1@XZ
// 0xbb9c00 BSLookAtResetBone
// Adapted bodies: none.
#include "BSLookAtModifier_bba060.h"

#include <intrin.h>

// A copy of this object, made by the class allocator.
BSLookAtModifier* BSLookAtModifier::Clone() const
{
    return new BSLookAtModifier(*this);
}

// Saves the current bone direction as the pose the look-at update starts from.
void BSLookAtResetBone(BSLookAtModifier::Bone* a_bone)
{
    // Copies the full 16-byte direction with one aligned vector move.
    _mm_store_ps(a_bone->unk30.quad, _mm_load_ps(a_bone->unk10.quad));
}
