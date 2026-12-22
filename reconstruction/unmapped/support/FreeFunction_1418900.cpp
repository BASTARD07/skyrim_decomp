// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1418900 Function1418900
// Adapted bodies: none.
#include "FreeFunction_1418900.h"

// Forward a copy of the block to the wrapped context and return the output pointer.
void* Function1418900(Wrapper_1418900* wrapper, void* output, void* a, void* b,
    void* c, Block_1418900 block, void* d, void* e)
{
    Dispatch_1418900(wrapper->context, output, a, b, c, block, d, e);
    return output;
}
