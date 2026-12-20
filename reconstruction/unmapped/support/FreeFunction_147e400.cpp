// Source exposure: binary-analysis (the pinned image listing).
// Code origin: Stamped as a twin of matched 0x14261c0 (unmapped/support/FreeFunction_14261c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x147e400 Function147e400
// CI hash: 0x147e400 ?Function147e400@@YAXPEAX@Z
#include "FreeFunction_147e400.h"

// guess: frees block through the global free hook when both allocator hooks are installed.
void Function147e400(void* block)
{
    if (block && gGlobalAllocFn && gGlobalFreeFn)
    {
        gGlobalFreeFn(block);
    }
}
