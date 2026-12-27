// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through BSSpinLockGuard_4249c0.h and BSTArray_3aa130.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FaceData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// FaceDataPool, FaceAnimationData4249c0: GUESS(low) STANDIN; only what these functions need is declared
// free, lock, g_faceDataPool31e1128, ReleaseData, unk000, data, unk020, keepsData: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_4249c0.h"
#include "bscore/BSTArray_3aa130.h"

// guess: the state of an animated face
class FaceData
{
public:
    virtual ~FaceData();
};

// Keeps data that is not in use for the next face.
struct FaceDataPool
{
    BSTArray<FaceData*, BSTArrayHeapAllocator> free;  // 00
    SpinLock6437f0                             lock;  // 18
};

extern FaceDataPool g_faceDataPool31e1128;  // data at 0x31e1128

// guess: part of BSFaceGenAnimationData, whose functions call this one
class FaceAnimationData4249c0
{
public:
    void ReleaseData();

    std::uint8_t unk000[0x18];   // 000
    FaceData*    data;           // 018
    std::uint8_t unk020[0x1FE];  // 020
    bool         keepsData;      // 21E
};
