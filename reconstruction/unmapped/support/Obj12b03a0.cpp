// Source exposure: binary-analysis (the matched 0x1284590 was reconstructed from the pinned image listing; for this instance only automated local comparisons with the pinned build, no listing read).
// Code origin: generated from the matched 0x1284590 (unmapped/support/Obj1284590): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x12b03a0 Obj12b03a0::Function12b03a0
// CI hash: 0x12b03a0 ?Function12b03a0@Obj12b03a0@@QEAA?AVHolder12b03a0@@XZ
// Adapted bodies: none; the bodies are those of the matched 0x1284590 in this repository, no outside source.
#include "Obj12b03a0.h"
#include <new>

// Moves this object into a new heap object and returns that object in a holder with its release
// function; this object is left moved-from.
Holder12b03a0 Obj12b03a0::Function12b03a0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12b03a0));
    return Holder12b03a0(new (memory) Obj12b03a0(static_cast<Obj12b03a0&&>(*this)), &Release12b03a0);
}
