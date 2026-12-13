// Source exposure: binary-analysis (the matched 0x1284590 was reconstructed from the pinned image listing; for this instance only automated local comparisons with the pinned build, no listing read).
// Code origin: generated from the matched 0x1284590 (unmapped/support/Obj1284590): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x12d33c0 Obj12d33c0::Function12d33c0
// CI hash: 0x12d33c0 ?Function12d33c0@Obj12d33c0@@QEAA?AVHolder12d33c0@@XZ
// Adapted bodies: none; the bodies are those of the matched 0x1284590 in this repository, no outside source.
#include "Obj12d33c0.h"
#include <new>

// Moves this object into a new heap object and returns that object in a holder with its release
// function; this object is left moved-from.
Holder12d33c0 Obj12d33c0::Function12d33c0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12d33c0));
    return Holder12d33c0(new (memory) Obj12d33c0(static_cast<Obj12d33c0&&>(*this)), &Release12d33c0);
}
