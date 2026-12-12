// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x1061340 (reconstruction/gamebryo/nimain/NiAVObject_1061340.cpp): source copied with names replaced; only the names differ from the exemplar.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x109dfb0 NiAVObject::Visit109dfb0
// CI hash: 0x109dfb0 ?Visit109dfb0@NiAVObject@@SA?AW4WalkResult109dfb0@@PEAV1@AEAUSceneVisitor109dfb0@@@Z
// Adapted bodies: none
#include "NiAVObject_109dfb0.h"

WalkResult109dfb0 NiAVObject::Visit109dfb0(NiAVObject* object, SceneVisitor109dfb0& visitor)
{
    WalkResult109dfb0 result = WalkResult109dfb0::kContinue;
    if (object) {
        result = visitor(object);
        if (result == WalkResult109dfb0::kSkipChildren) {
            result = WalkResult109dfb0::kContinue;
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == WalkResult109dfb0::kStop) {
                        break;
                    }
                    result = Visit109dfb0(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return result;
}
