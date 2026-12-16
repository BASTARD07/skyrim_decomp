// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x85edb0 (unmapped/support/Function_85edb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x890cb0 Function_890cb0::Function890cb0
// CI hash: 0x890cb0 ?Function890cb0@Function_890cb0@@QEAA_NPEAUTarget_890cb0@@@Z
#include "Function_890cb0.h"

std::uint32_t GetId1_890cb0();

std::uint32_t GetId2_890cb0();

void Apply1_890cb0(void* a_block, const Block16_890cb0* a_val);

// Runs the base update, then copies two sixteen-byte blocks into blocks the target hands out (guess).
bool Function_890cb0::Function890cb0(Target_890cb0* a_target)
{
    bool ok = BaseUpdate_890cb0(a_target);
    if (ok) {
        void* pA = a_target->GetBlockA(GetId1_890cb0());
        if (pA) {
            Apply1_890cb0(pA, &block118);
        }
        Block16_890cb0* pB = a_target->GetBlockB(GetId2_890cb0());
        if (pB) {
            *pB = block160;
        }
    }
    return ok;
}
