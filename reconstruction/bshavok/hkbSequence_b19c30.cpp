// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbSequence_b197b0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the release loops follow the merged unit bshavok/hkaRagdollInstance_bf36d0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb19c30 hkbSequence::~hkbSequence
// CI hash: 0xb19c30 ??1hkbSequence@@UEAA@XZ
// Adapted bodies: the release loops, from the merged unit 0xbf36d0 (bshavok/hkaRagdollInstance_bf36d0.cpp).
// i: GUESS(low)
#include "hkbSequence_b197b0.h"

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
