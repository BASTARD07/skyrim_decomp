// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ee5c0 Function12ee5c0
// Adapted bodies: none.
#include "FreeFunction_12ee5c0.h"

// Allocate storage and initialize it with both referenced objects.
void* Function12ee5c0(void* context, void* const* first, void* const* second, void* options)
{
    void* storage = g_allocate12ee5c0(0x21FE0);
    return Initialize12ee5c0(storage, context, *first, *second, options, false);
}
