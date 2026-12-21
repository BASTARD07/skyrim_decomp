// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1f7d20 BGSMultiTechniqueAttach::~BGSMultiTechniqueAttach
// Adapted bodies: none
#include "BGSMultiTechniqueAttach_1f7d20.h"

// Invokes Function1f7340 twice on data10 with Function1f8070 and true before base destruction.
BGSMultiTechniqueAttach::~BGSMultiTechniqueAttach()
{
    Function1f7340(data10.bytes, &Function1f8070, true);
}
