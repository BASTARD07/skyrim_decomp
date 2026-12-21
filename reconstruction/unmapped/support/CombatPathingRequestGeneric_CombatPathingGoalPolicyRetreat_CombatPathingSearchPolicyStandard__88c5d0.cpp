// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x88c5d0 CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_::Func7_1407DFD10
// Adapted bodies: none
#include "CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard__88c5d0.h"

// Saves base pathing state and, on success, copies two 16-byte blocks into buffer slots keyed by helper IDs.
bool CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_::Func7_1407DFD10(
    PathingBuffer_88c5d0* a_buffer)
{
    bool ok = SaveBase(a_buffer);
    if (ok) {
        PathingBlockA_88c5d0* dstA = a_buffer->GetBlockA(GetBlockAId_88c5d0());
        if (dstA != nullptr) {
            dstA->v0 = blockA.v0;
            dstA->v1 = blockA.v1;
            dstA->v2 = blockA.v2;
            dstA->v3 = blockA.v3;
        }
        PathingBlockB_88c5d0* dstB = a_buffer->GetBlockB(GetBlockBId_88c5d0());
        if (dstB != nullptr) {
            *dstB = blockB;
        }
    }
    return ok;
}
