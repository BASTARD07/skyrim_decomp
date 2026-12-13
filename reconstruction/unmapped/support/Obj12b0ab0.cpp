// Source exposure: binary-analysis (the matched 0x1284590 was reconstructed from the pinned image listing; for this instance only automated local comparisons with the pinned build, no listing read).
// Code origin: generated from the matched 0x1284590 (unmapped/support/Obj1284590): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x12b0ab0 Obj12b0ab0::Function12b0ab0
// CI hash: 0x12b0ab0 ?Function12b0ab0@Obj12b0ab0@@QEAA?AVHolder12b0ab0@@XZ
// Adapted bodies: none; the bodies are those of the matched 0x1284590 in this repository, no outside source.
#include "Obj12b0ab0.h"
#include <new>

// Moves this object into a new heap object and returns that object in a holder with its release
// function; this object is left moved-from.
Holder12b0ab0 Obj12b0ab0::Function12b0ab0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12b0ab0));
    return Holder12b0ab0(new (memory) Obj12b0ab0(static_cast<Obj12b0ab0&&>(*this)), &Release12b0ab0);
}
