// Near miss: 38.19% | control-flow
// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x66c6a0 BSTSet::ForEach
// Adapted bodies: none known
#include "include/66c6a0/BSAnimationGraphManager_66c6a0.h"

template <class T>
template <class F>
BSContainer::ForEachResult BSTSet<T>::ForEach(F& a_func) const
{
    for (T& value : *this) {
        if (a_func(value) == BSContainer::ForEachResult::kStop) {
            return BSContainer::ForEachResult::kStop;
        }
    }
    return BSContainer::ForEachResult::kContinue;
}

template BSContainer::ForEachResult BSTSet<NiNode*>::ForEach<NodeJobQueuer66c6a0>(NodeJobQueuer66c6a0& a_func) const;
