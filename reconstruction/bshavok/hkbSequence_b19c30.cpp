// Source exposure: mixed (the pinned image listing and its run-time type information; a sibling body found by the origin check after drafting; through hkbSequence_b19c30.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the release loops follow the merged unit bshavok/hkaRagdollInstance_bf36d0.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419c0000_d_f4.cpp:411 resembles hkbSequence::~hkbSequence (found by the origin check after drafting; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb19c30 hkbSequence::~hkbSequence
// CI hash: 0xb19c30 ??1hkbSequence@@UEAA@XZ
// Adapted bodies: the release loops, from the merged unit 0xbf36d0 (bshavok/hkaRagdollInstance_bf36d0.cpp).
#include "hkbSequence_b19c30.h"

// A sequence holds a reference on every object of its four lists; the other members look after themselves.
hkbSequence::~hkbSequence()
{
    for (std::int32_t i = 0; i < unk50._size; ++i) {
        unk50._data[i]->removeReference();
    }
    for (std::int32_t i = 0; i < unk60._size; ++i) {
        unk60._data[i]->removeReference();
    }
    for (std::int32_t i = 0; i < unk70._size; ++i) {
        unk70._data[i]->removeReference();
    }
    for (std::int32_t i = 0; i < unk80._size; ++i) {
        unk80._data[i]->removeReference();
    }
}
