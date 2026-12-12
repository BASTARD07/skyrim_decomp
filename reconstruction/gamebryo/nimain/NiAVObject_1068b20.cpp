// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x1061340 (reconstruction/gamebryo/nimain/NiAVObject_1061340.cpp): source copied with names replaced; only the names differ from the exemplar.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1068b20 NiAVObject::Visit1068b20
// CI hash: 0x1068b20 ?Visit1068b20@NiAVObject@@SA?AW4WalkResult1068b20@@PEAV1@AEAUSceneVisitor1068b20@@@Z
// Adapted bodies: none
#include "NiAVObject_1068b20.h"

WalkResult1068b20 NiAVObject::Visit1068b20(NiAVObject* object, SceneVisitor1068b20& visitor)
{
    WalkResult1068b20 result = WalkResult1068b20::kContinue;
    if (object) {
        result = visitor(object);
        if (result == WalkResult1068b20::kSkipChildren) {
            result = WalkResult1068b20::kContinue;
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == WalkResult1068b20::kStop) {
                        break;
                    }
                    result = Visit1068b20(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return result;
}
