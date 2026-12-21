// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB size, units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1aa430 TES::Function1aa430
#include "TES_1aa430.h"

// Runs the nearest reference search around the position and reports whether it found one.
bool TES::Function1aa430(void* a_context, const NiPoint3* a_searchFrom, std::uint64_t a_arg4, TESObjectREFR** a_result)
{
    NearestRefSearch1aa430  search = {{a_searchFrom->x, a_searchFrom->y, a_searchFrom->z}, kNoDistanceLimit1aa430, a_result};
    NearestRefVisitor1aa430 visitor = {a_context, &search};
    Function1ac870(visitor, a_searchFrom, a_arg4, true, false);
    return *a_result != nullptr;
}
