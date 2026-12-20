// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5566c0 SimpleAnimationGraphManagerHolder::ConstructAnimationGraph
// Adapted bodies: none
#include "SimpleAnimationGraphManagerHolder_5566c0.h"

bool SimpleAnimationGraphManagerHolder::ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out)
{
    a_out = BSTSmartPointer<BShkbAnimationGraph>(new BShkbAnimationGraph(nullptr, nullptr));
    return a_out.ptr != nullptr;
}
