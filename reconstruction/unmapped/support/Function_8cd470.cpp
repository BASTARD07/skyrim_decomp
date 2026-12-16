// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x85edb0 (unmapped/support/Function_85edb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x8cd470 Function_8cd470::Function8cd470
// CI hash: 0x8cd470 ?Function8cd470@Function_8cd470@@QEAA_NPEAUTarget_8cd470@@@Z
#include "Function_8cd470.h"

std::uint32_t GetId1_8cd470();

std::uint32_t GetId2_8cd470();

void Apply1_8cd470(void* a_block, const Block16_8cd470* a_val);

// Runs the base update, then copies two sixteen-byte blocks into blocks the target hands out (guess).
bool Function_8cd470::Function8cd470(Target_8cd470* a_target)
{
    bool ok = BaseUpdate_8cd470(a_target);
    if (ok) {
        void* pA = a_target->GetBlockA(GetId1_8cd470());
        if (pA) {
            Apply1_8cd470(pA, &block118);
        }
        Block16_8cd470* pB = a_target->GetBlockB(GetId2_8cd470());
        if (pB) {
            *pB = block158;
        }
    }
    return ok;
}
