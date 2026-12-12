// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x1061340 (reconstruction/gamebryo/nimain/NiAVObject_1061340.cpp): source copied with names replaced; only the names differ from the exemplar.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x403e60 NiAVObject::Visit403e60
// CI hash: 0x403e60 ?Visit403e60@NiAVObject@@SA?AW4WalkResult403e60@@PEAV1@AEAUSceneVisitor403e60@@@Z
// Adapted bodies: none
#include "NiAVObject_403e60.h"

WalkResult403e60 NiAVObject::Visit403e60(NiAVObject* object, SceneVisitor403e60& visitor)
{
    WalkResult403e60 result = WalkResult403e60::kContinue;
    if (object) {
        result = visitor(object);
        if (result == WalkResult403e60::kSkipChildren) {
            result = WalkResult403e60::kContinue;
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == WalkResult403e60::kStop) {
                        break;
                    }
                    result = Visit403e60(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return result;
}
