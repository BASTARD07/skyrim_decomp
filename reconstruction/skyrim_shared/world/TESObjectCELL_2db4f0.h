// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: adapted from the cited sibling, where the parameter is a plain pointer; the held reference from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectCELL::RemoveDuplicateReferences for one reference (fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/TESObjectCELL_Reference.cpp:185
// TESObjectCELL::RemoveDuplicateReferences: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstdint>

#include "TESObjectCELL_2d94b0.h"

// Removes what the cell holds of one reference beyond the first; returns how many. The sibling's body only answers zero and does not say
// why; here the cell keeps its references in a set, which holds none twice.
inline std::int32_t TESObjectCELL::RemoveDuplicateReferences(NiPointer<TESObjectREFR>)
{
    return 0;
}
