// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x85edb0 (unmapped/support/Function_85edb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x8c0970 Function_8c0970::Function8c0970
// CI hash: 0x8c0970 ?Function8c0970@Function_8c0970@@QEAA_NPEAUTarget_8c0970@@@Z
#include "Function_8c0970.h"

std::uint32_t GetId1_8c0970();

std::uint32_t GetId2_8c0970();

void Apply1_8c0970(void* a_block, const Block16_8c0970* a_val);

// Runs the base update, then copies two sixteen-byte blocks into blocks the target hands out (guess).
bool Function_8c0970::Function8c0970(Target_8c0970* a_target)
{
    bool ok = BaseUpdate_8c0970(a_target);
    if (ok) {
        void* pA = a_target->GetBlockA(GetId1_8c0970());
        if (pA) {
            Apply1_8c0970(pA, &block118);
        }
        Block16_8c0970* pB = a_target->GetBlockB(GetId2_8c0970());
        if (pB) {
            *pB = block150;
        }
    }
    return ok;
}
