// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x1061340 (reconstruction/gamebryo/nimain/NiAVObject_1061340.cpp): source copied with names replaced; only the names differ from the exemplar.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1517860 NiAVObject::Visit1517860
// CI hash: 0x1517860 ?Visit1517860@NiAVObject@@SA?AW4WalkResult1517860@@PEAV1@AEAUSceneVisitor1517860@@@Z
// Adapted bodies: none
#include "NiAVObject_1517860.h"

WalkResult1517860 NiAVObject::Visit1517860(NiAVObject* object, SceneVisitor1517860& visitor)
{
    WalkResult1517860 result = WalkResult1517860::kContinue;
    if (object) {
        result = visitor(object);
        if (result == WalkResult1517860::kSkipChildren) {
            result = WalkResult1517860::kContinue;
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == WalkResult1517860::kStop) {
                        break;
                    }
                    result = Visit1517860(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return result;
}
