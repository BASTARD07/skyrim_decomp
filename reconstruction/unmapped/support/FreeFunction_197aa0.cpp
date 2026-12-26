// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x197aa0 Function197aa0
// Adapted bodies: none
#include "FreeFunction_197aa0.h"

// Recursively walks node children; for matching RTTI nodes with eligible forms, demands and releases the model entry.
void Function197aa0(void* a_self, Node_197aa0* a_node)
{
    if (a_node == nullptr) {
        return;
    }

    if (Rtti_197aa0::IsKindOf(a_node->GetRTTI(), &g_nodeRtti_197aa0)) {
        Form_197aa0* const form = g_dataHandler_197aa0->LookupForm_1ba9d0(a_node->formId12C);
        if (form != nullptr && (form->flags7A & 1u) == 0u) {
            ModelHandle_197aa0   handle;
            RequestParams_197aa0 params{ 0u, 3u, 1u, 0u, 1u, 1u };
            Demand_fc8fe0(form->GetModelPath(), &handle, &params);
        }
    }

    for (std::uint32_t i = 0u; i < a_node->childCount122; ++i) {
        Child_197aa0* const child = a_node->children118[i];
        if (child != nullptr) {
            Node_197aa0* const sub = child->AsNode();
            if (sub != nullptr) {
                Function197aa0(a_self, sub);
            }
        }
    }
}
