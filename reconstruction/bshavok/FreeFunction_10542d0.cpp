// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling symbol map; through the included merged headers, the sources named there, among them sibling decompilation bodies).
// Code origin: adapted: the classes and small bodies named below follow merged units of this project; the function is reconstructed from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141520000_8_o2.cpp:213 resembles GetStackAllocator (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_od.cpp:912 resembles hkLocalArray::hkLocalArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_f_f4.cpp:201 resembles hkLocalArray::hkLocalArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_7_o2.cpp:272 resembles hkLocalArray::~hkLocalArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55158 resembles hkpShapeRayCastOutput::hkpShapeRayCastOutput (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: hkLifoAllocator::FastAlloc, hkLifoAllocator::FastFree, GetStackAllocator, GetBlockSize, FreeStack, hkLocalArray and hkpAgentNnEntry::GetOther, from the merged bshavok/bhkCharRigidBodyController_109b640.h
// Adapted bodies: RotateByInverse, from the merged bshavok/FreeFunction_104f570.h; ReadLock, from the merged bshavok/bhkSimpleShapePhantom_3ff900.h; hkBool::operator bool, run through the included bshavok/hkBool.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkBool.h:4 (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/havok/hkBase_decl_hkclassenum.h:15 (CC0-1.0)
// 0x10542d0 Function10542d0
// CI hash: 0x10542d0 ?Function10542d0@@YA_NPEAVhkpWorldObject@@AEAUbhkPickData@@@Z
// Function10542d0, a_body, a_pickData, lock, output, input, found, entries, self, numEntries, entry, other, shape, motion, castResult, isHit, hit, result: GUESS(low)
#include "FreeFunction_10542d0.h"

// Casts the ray against the shapes of the bodies that touch this one, under the world's read lock, and keeps the
// closest hit in the pick data with its normal turned into world space.
bool Function10542d0(hkpWorldObject* a_body, bhkPickData& a_pickData)
{
    bool result = false;
    const ReadLock lock(a_body->world);
    hkpShapeRayCastOutput output;
    hkpShapeRayCastInput input;
    input.filterInfo = a_pickData.rayInput.filterInfo;
    if (a_pickData.rayInput.enableShapeCollectionFilter && a_body->world) {
        input.rayShapeCollectionFilter = a_body->world->collisionFilter;
    } else {
        input.rayShapeCollectionFilter = nullptr;
    }

    bool found = false;
    hkLocalArray<hkpCollisionEntry> entries(20);
    const hkpLinkedCollidable* const self = &a_body->collidable;
    CopyCollisionEntries(*self, entries);
    const std::int32_t numEntries = entries._size;
    for (std::int32_t entry = 0; entry < numEntries; ++entry) {
        const hkpLinkedCollidable* const other = entries._data[entry].agentEntry->GetOther(self);
        const hkpShape* const shape = static_cast<const hkpShape*>(other->shape);
        if (shape && g_collisionFilter21a3e00->IsCollisionEnabled(a_pickData.rayInput.filterInfo, other->broadPhaseHandle.collisionFilterInfo)) {
            const TransformData::Frame& motion = *static_cast<const TransformData::Frame*>(other->motion);
            // the start of the ray in the space of the shape
            _mm_store_ps(input.from.quad, RotateByInverse(motion.basis, _mm_sub_ps(a_pickData.rayInput.from, motion.origin)));  // packed four-lane subtraction of the origin
            // the end of the ray in the space of the shape
            _mm_store_ps(input.to.quad, RotateByInverse(motion.basis, _mm_sub_ps(a_pickData.rayInput.to, motion.origin)));  // packed four-lane subtraction of the origin
            output.Reset();
            const hkBool castResult = shape->CastRay(input, output);
            const bool isHit = castResult;
            if (isHit && (!found || output.hitFraction < a_pickData.rayOutput.hitFraction)) {
                found = true;
                a_pickData.rayOutput.hitFraction = output.hitFraction;
                a_pickData.rayOutput.normal = output.normal;
                a_pickData.rayOutput.rootCollidable = other;
            }
        }
    }

    const hkpLinkedCollidable* const hit = a_pickData.rayOutput.rootCollidable;
    if (hit) {
        const TransformData::Frame& motion = *static_cast<const TransformData::Frame*>(hit->motion);
        VectorTransforms::TransformDirection_aa7180(&a_pickData.rayOutput.normal, &motion.basis, &a_pickData.rayOutput.normal);
        result = true;
    }
    return result;
}
