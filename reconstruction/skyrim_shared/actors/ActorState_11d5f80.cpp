// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d5f80 ActorState::Function11d5f80
// CI hash: 0x11d5f80 ?Function11d5f80@ActorState@@QEAAXPEAX_N@Z
// Adapted bodies: none
#include "ActorState_11d5f80.h"

// Get the two vectors from the state, then apply them to the target.
void ActorState::Function11d5f80(void* a_target, bool a_flag)
{
    NiPoint3 first = kDefaultVector;
    GetFirstVector(first);
    NiPoint3 second = kDefaultVector;
    GetSecondVector(second);
    ApplyVectors(&first, &second, a_target, a_flag);
}
