// Source exposure: mixed (the pinned image listing; sibling sources; solved units; community declarations; CrashLogger PDB names; sibling symbol map).
// Code origin: adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd3a00 BShkbAnimationGraph::RemoveRagdollFromWorld
// Adapted bodies: BShkbAnimationGraph::RemoveRagdollFromWorld from BShkbAnimationGraph::RemoveRagdollFromPhysicsWorldImpl of the cited sibling (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_7_f4.cpp:131
#include "BShkbAnimationGraph_bd3a00.h"

// Takes the ragdoll out of its world under the world's lock and stops the pose from following it.
bool BShkbAnimationGraph::RemoveRagdollFromWorld()
{
    if (physicsWorld && GetRagdoll()) {
        // NOTE: original: the ragdoll is asked for again at each use, and those later answers are not checked for null.
        WorldLock lock(GetRagdoll()->GetWorld(), WorldLockMode::kWrite);
        GetRagdoll()->sub_140B15F20();
        ToggleSyncOnUpdate(false);
    }
    return GetRagdoll() && !GetRagdoll()->GetWorld();
}
