// Source exposure: mixed (pinned-image analysis; community and permitted sibling declarations).
// Code origin: original; handwritten from pinned-image observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2caf00 TESObjectCELL::Function2caf00
// Adapted bodies: none in this file. The reference counting is in gamebryo/nimain/NiRefObject.h, credited there.
#include "TESObjectCELL_2caf00.h"

// Replaces the loaded portal graph while preserving shared ownership.
void TESObjectCELL::Function2caf00(BSPortalGraph* graph)
{
    BSPortalGraph*& slot = loadedData->portalGraph;
    BSPortalGraph* previous = slot;
    if (previous != graph) {
        if (graph) {
            graph->IncRefCount();
        }
        slot = graph;
        if (previous) {
            previous->DecRefCount();
        }
    }
}
