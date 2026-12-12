// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x1061340 (reconstruction/gamebryo/nimain/NiAVObject_1061340.cpp): source copied with names replaced; only the names differ from the exemplar.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x804630 NiAVObject::Visit804630
// CI hash: 0x804630 ?Visit804630@NiAVObject@@SA?AW4WalkResult804630@@PEAV1@AEAUSceneVisitor804630@@@Z
// Adapted bodies: none
#include "NiAVObject_804630.h"

WalkResult804630 NiAVObject::Visit804630(NiAVObject* object, SceneVisitor804630& visitor)
{
    WalkResult804630 result = WalkResult804630::kContinue;
    if (object) {
        result = visitor(object);
        if (result == WalkResult804630::kSkipChildren) {
            result = WalkResult804630::kContinue;
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == WalkResult804630::kStop) {
                        break;
                    }
                    result = Visit804630(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return result;
}
