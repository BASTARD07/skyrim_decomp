// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12a430 Function12a430
// Adapted bodies: none
#include "FreeFunction_12a430.h"

Node12a430* Function12a430(Node12a430* node, std::uint32_t /*flags*/)
{
    if (node->next != nullptr) {
        Function12a430(node->next, 1);
    }
    node->slot.Reset();
    LeafForward15a743c(node, sizeof(Node12a430));
    return node;
}
