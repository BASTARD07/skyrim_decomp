// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xcea9a0 BSSmallBlockAllocator::sub_140C0CEE0
// Adapted bodies: none
#include "BSSmallBlockAllocator_cea9a0.h"

void BSSmallBlockAllocator::sub_140C0CEE0(FunctionCea9a0Arg* a_arg, std::uint32_t a_count)
{
    CriticalSectionGuard guard(reinterpret_cast<CRITICAL_SECTION*>(criticalSection1208));

    std::uint64_t index = 0;
    while (a_arg->count18 < a_count) {
        void* block = FunctionCeacc0(this, &index, true);
        if (!block) {
            break;
        }
        FunctionCe9610(a_arg->field08, block, index);
    }
}
