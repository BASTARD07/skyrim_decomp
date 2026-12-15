// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e86a0 BSShaderProperty::Function14e86a0
// Adapted bodies: none
#include "BSShaderProperty_14e86a0.h"

void BSShaderProperty::Function14e86a0(ShaderNode* a_node)
{
    if (!a_node) {
        return;
    }
    if (a_node->Slot07()) {
        if (a_node->field128) {
            a_node->field128->field60 = vftable;
        }
        void* object = a_node->Slot35();
        if (object) {
            Function15754b0(object, vftable);
        }
    } else {
        NodeList* list = a_node->Slot03();
        if (list) {
            for (std::uint32_t i = 0; i < list->count; ++i) {
                Function14e86a0(list->items[i]);
            }
        }
    }
}
