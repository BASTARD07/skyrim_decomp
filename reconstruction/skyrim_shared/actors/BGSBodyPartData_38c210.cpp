// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38c210 BGSBodyPartData::Function38c210
// Adapted bodies: none
#include "BGSBodyPartData_38c210.h"

// Forwards the three arguments to each present part.
void BGSBodyPartData::Function38c210(void* a_arg2, std::uint32_t a_arg3, void* a_arg4)
{
    for (std::int32_t i = 0; i < 6; ++i) {
        if (parts[i]) {
            parts[i]->Function38aca0(a_arg2, a_arg3, a_arg4);
        }
    }
}
