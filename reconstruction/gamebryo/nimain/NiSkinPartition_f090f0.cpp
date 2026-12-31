// Source exposure: mixed (community headers, symbol tables, and pinned-image analysis).
// Code origin: original reconstruction from pinned-image analysis.
// Adapted bodies: none in this file. Reference counting is in gamebryo/nianimation/NiInterpolator.h, credited there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf090f0 NiSkinPartition::~NiSkinPartition

#include "NiSkinPartition_f090f0.h"

// Releases the partition array; the NiObject and NiRefObject base destructors run after this body.
NiSkinPartition::~NiSkinPartition()
{
    delete[] partitions;
}
