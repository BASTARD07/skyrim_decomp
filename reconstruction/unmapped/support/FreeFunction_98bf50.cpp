// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x98bf50 Function98bf50
#include "FreeFunction_98bf50.h"

// Recursively traverses the linked node chain and removes each node's item from the global registry.
void Function98bf50(Node_98bf50* a_node)
{
    if (a_node->next30 != nullptr) {
        Function98bf50(a_node->next30);
    }
    gManager_98bf50->registry30->Remove(a_node->item28);
}
