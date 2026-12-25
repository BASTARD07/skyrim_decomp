// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; sibling sources; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; the shape follows SetSoundHandle in the merged ExtraDataList_160da0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_a_f4.cpp:475
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_o2.cpp:225
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ExtraDataList::SetHeadingTargetRefHandle, BSExtraData::BSExtraData, BSExtraData::operator new, after reconstruction/skyrim_shared/extradata/ExtraDataList_160da0.h; ObjectRefHandle::operator=, after BSPointerHandle in reconstruction/skyrim/ai/combat/HitData_7f08a0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x163e30 ExtraDataList::SetHeadingTargetRefHandle
#include "ExtraDataList_163e30.h"

// Stores the reference an actor turns its head to; a handle that names nothing removes the record.
void ExtraDataList::SetHeadingTargetRefHandle(const ObjectRefHandle& a_target)
{
    AutoMemContext      context(kExtraDataContext);
    BSWriteLockGuard    guard(_lock);
    ExtraHeadingTarget* extra = static_cast<ExtraHeadingTarget*>(GetByType(ExtraDataType::kHeadingTarget));
    RefPtr17ebe0        targetRef(a_target);
    if (targetRef) {
        if (extra) {
            extra->target = a_target;
        } else {
            Add(new ExtraHeadingTarget(a_target));
        }
        targetRef->Function2e4920(true);
    } else if (extra) {
        Remove(extra, true);
    }
}
