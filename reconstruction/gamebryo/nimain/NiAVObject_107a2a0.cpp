// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x1061340 (reconstruction/gamebryo/nimain/NiAVObject_1061340.cpp): source copied with names replaced; only the names differ from the exemplar.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x107a2a0 NiAVObject::Visit107a2a0
// CI hash: 0x107a2a0 ?Visit107a2a0@NiAVObject@@SA?AW4WalkResult107a2a0@@PEAV1@AEAUSceneVisitor107a2a0@@@Z
// Adapted bodies: none
#include "NiAVObject_107a2a0.h"

WalkResult107a2a0 NiAVObject::Visit107a2a0(NiAVObject* object, SceneVisitor107a2a0& visitor)
{
    WalkResult107a2a0 result = WalkResult107a2a0::kContinue;
    if (object) {
        result = visitor(object);
        if (result == WalkResult107a2a0::kSkipChildren) {
            result = WalkResult107a2a0::kContinue;
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == WalkResult107a2a0::kStop) {
                        break;
                    }
                    result = Visit107a2a0(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return result;
}
