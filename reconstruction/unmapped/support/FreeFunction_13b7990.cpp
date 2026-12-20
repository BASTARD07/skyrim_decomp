// Source exposure: binary-analysis (the pinned image listing).
// Code origin: Stamped as a twin of matched 0x14261c0 (unmapped/support/FreeFunction_14261c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x13b7990 Function13b7990
// CI hash: 0x13b7990 ?Function13b7990@@YAXPEAX@Z
#include "FreeFunction_13b7990.h"

// guess: frees block through the global free hook when both allocator hooks are installed.
void Function13b7990(void* block)
{
    if (block && gGlobalAllocFn && gGlobalFreeFn)
    {
        gGlobalFreeFn(block);
    }
}
