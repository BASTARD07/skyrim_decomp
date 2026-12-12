// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x1061340 (reconstruction/gamebryo/nimain/NiAVObject_1061340.cpp): source copied with names replaced; only the names differ from the exemplar.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2f77f0 NiAVObject::Visit2f77f0
// CI hash: 0x2f77f0 ?Visit2f77f0@NiAVObject@@SA?AW4WalkResult2f77f0@@PEAV1@AEAUSceneVisitor2f77f0@@@Z
// Adapted bodies: none
#include "NiAVObject_2f77f0.h"

WalkResult2f77f0 NiAVObject::Visit2f77f0(NiAVObject* object, SceneVisitor2f77f0& visitor)
{
    WalkResult2f77f0 result = WalkResult2f77f0::kContinue;
    if (object) {
        result = visitor(object);
        if (result == WalkResult2f77f0::kSkipChildren) {
            result = WalkResult2f77f0::kContinue;
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == WalkResult2f77f0::kStop) {
                        break;
                    }
                    result = Visit2f77f0(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return result;
}
