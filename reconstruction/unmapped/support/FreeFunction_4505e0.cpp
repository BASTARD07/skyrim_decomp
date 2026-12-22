// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4505e0 Function4505e0
#include "FreeFunction_4505e0.h"

// Clears low tag bits on the name slot, transitions vtable pointers around releasing it.
void Function4505e0(Node_4505e0* a_node)
{
    a_node->vptr00 = gVtblA_4505e0;
    a_node->name08.tagged00 &= ~std::uint64_t{3};
    a_node->name08.Release();
    a_node->vptr00 = gVtblB_4505e0;
}
