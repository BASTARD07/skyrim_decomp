// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x1061340 (reconstruction/gamebryo/nimain/NiAVObject_1061340.cpp): source copied with names replaced; only the names differ from the exemplar.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10aaf10 NiAVObject::Visit10aaf10
// CI hash: 0x10aaf10 ?Visit10aaf10@NiAVObject@@SA?AW4WalkResult10aaf10@@PEAV1@AEAUSceneVisitor10aaf10@@@Z
// Adapted bodies: none
#include "NiAVObject_10aaf10.h"

WalkResult10aaf10 NiAVObject::Visit10aaf10(NiAVObject* object, SceneVisitor10aaf10& visitor)
{
    WalkResult10aaf10 result = WalkResult10aaf10::kContinue;
    if (object) {
        result = visitor(object);
        if (result == WalkResult10aaf10::kSkipChildren) {
            result = WalkResult10aaf10::kContinue;
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == WalkResult10aaf10::kStop) {
                        break;
                    }
                    result = Visit10aaf10(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return result;
}
