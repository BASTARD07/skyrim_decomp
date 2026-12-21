// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x98c2c0 Function98c2c0
// Adapted bodies: none
#include "FreeFunction_98c2c0.h"

// Recursively replaces every linked next pointer along the chain with a_value.
void Function98c2c0(Node98c2c0* a_node, Node98c2c0* a_value)
{
    if (a_node->next != nullptr)
    {
        Function98c2c0(a_node->next, a_value);
    }
    a_node->next = a_value;
}
