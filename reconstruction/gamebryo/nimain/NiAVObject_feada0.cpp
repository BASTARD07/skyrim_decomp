// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfeada0 BlendGeometry
// Adapted bodies: none
#include "NiAVObject_feada0.h"

// Walks two subtrees of the same shape side by side and blends each pair of geometry. The result is that of the last
// child, true when nothing was blended.
bool BlendGeometry(NiAVObject* a_target, NiAVObject* a_source, float a_amount, void* a_result)
{
    bool result = true;
    if (a_target && a_source) {
        bool goesOn = true;
        BSGeometry* const targetGeometry = a_target->AsGeometry();
        BSGeometry* const sourceGeometry = a_source->AsGeometry();
        if (targetGeometry && sourceGeometry) {
            BlendProperties(targetGeometry, sourceGeometry, a_amount);
            goesOn = false;
        }
        result = goesOn;
        if (goesOn) {
            NiNode* const targetNode = a_target->AsNode();
            NiNode* const sourceNode = a_source->AsNode();
            if (targetNode && sourceNode) {
                const std::uint32_t sourceCount = sourceNode->childrenSize;
                const std::uint32_t targetCount = targetNode->childrenSize;
                const std::uint32_t count = targetCount < sourceCount ? targetCount : sourceCount;
                for (std::uint32_t i = 0; i < count; ++i) {
                    NiAVObject* const targetChild = targetNode->GetAt(i);
                    NiAVObject* const sourceChild = sourceNode->GetAt(i);
                    result = BlendGeometry(targetChild, sourceChild, a_amount, a_result);
                }
            }
        }
    }
    return result;
}
