// Near miss: 74.89% | register-schedule
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only, and through the included shared headers; CrashLogger PDB names and layout sizes; the merged units named in the header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// 0x2b9b90 TESObjectCELL::QueueAnimatedRefJobs
// Adapted bodies: none; the copy constructor of NiPointer follows the declaration line of NiPointer in CommonLibSSE-NG (MIT). The origin check reports NiPointer::NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113 (CC0-1.0); NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "include/2b9b90/TESObjectCELL_2b9b90.h"

// Queues one update job for each animated reference of the loaded cell; handles whose reference is gone are dropped.
void TESObjectCELL::QueueAnimatedRefJobs(JobList& a_jobList)
{
    std::uint32_t count = loadedData->animatedRefs.size();
    for (std::uint32_t index = 0; index < count;) {
        NiPointer<TESObjectREFR> ref;
        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(loadedData->animatedRefs[index], ref);
        if (ref) {
            AnimatedRefJob job(this, ref);
            g_animatedRefJobs31df168.Add(job);
            a_jobList.QueueJob(UpdateAnimatedRefsJob, reinterpret_cast<void*>(static_cast<std::uintptr_t>(index)), nullptr);
            ++index;
        } else {
            BSTArray<ObjectRefHandle>& handles = loadedData->animatedRefs;
            const std::uint32_t after = handles._size - index - 1;
            const std::uint32_t moved = after < 1 ? after : 1;
            handles.MoveItems(handles._data, index, handles._size - moved, moved, sizeof(ObjectRefHandle));
            --handles._size;
            --count;
        }
    }
}
