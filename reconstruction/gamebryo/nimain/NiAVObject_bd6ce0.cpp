// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x1061340 (reconstruction/gamebryo/nimain/NiAVObject_1061340.cpp): source copied with names replaced; only the names differ from the exemplar.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbd6ce0 NiAVObject::Visitbd6ce0
// CI hash: 0xbd6ce0 ?Visitbd6ce0@NiAVObject@@SA?AW4WalkResultbd6ce0@@PEAV1@AEAUSceneVisitorbd6ce0@@@Z
// Adapted bodies: none
#include "NiAVObject_bd6ce0.h"

WalkResultbd6ce0 NiAVObject::Visitbd6ce0(NiAVObject* object, SceneVisitorbd6ce0& visitor)
{
    WalkResultbd6ce0 result = WalkResultbd6ce0::kContinue;
    if (object) {
        result = visitor(object);
        if (result == WalkResultbd6ce0::kSkipChildren) {
            result = WalkResultbd6ce0::kContinue;
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == WalkResultbd6ce0::kStop) {
                        break;
                    }
                    result = Visitbd6ce0(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return result;
}
