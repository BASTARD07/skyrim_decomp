// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15aea50 Function15aea50
// Adapted bodies: none
#include "FreeFunction_15aea50.h"

extern "C" __declspec(dllimport) void __cdecl free(void* a_block);

int32_t Function15aea50(FreeNode15aea50* a_node)
{
    if (a_node != nullptr)
    {
        free(a_node->fieldA0);
        free(a_node->field50);
        free(a_node);
    }
    return 0;
}
