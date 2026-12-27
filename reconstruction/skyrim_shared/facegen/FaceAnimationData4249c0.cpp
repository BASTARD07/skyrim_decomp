// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through BSSpinLockGuard_4249c0.h and BSTArray_3aa130.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4249c0 FaceAnimationData4249c0::ReleaseData
// CI hash: 0x4249c0 ?ReleaseData@FaceAnimationData4249c0@@QEAAXXZ
// Adapted bodies: none
#include "FaceAnimationData4249c0.h"

// Gives the face data back to the pool, or deletes it when the pool is full.
void FaceAnimationData4249c0::ReleaseData()
{
    if (!keepsData && data) {
        const BSSpinLockGuard guard(g_faceDataPool31e1128.lock);
        if (g_faceDataPool31e1128.free.iAllocSize <= g_faceDataPool31e1128.free.iSize) {
            delete data;
        } else {
            g_faceDataPool31e1128.free.Add(data);
        }
        data = nullptr;
    }
}
