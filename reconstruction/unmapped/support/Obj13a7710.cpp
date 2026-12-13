// Source exposure: binary-analysis (the matched 0x127fb90 was reconstructed from the pinned image listing; for this instance only automated local comparisons with the pinned build, no listing read).
// Code origin: generated from the matched 0x127fb90 (unmapped/support/Obj127fb90): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x13a7710 Obj13a7710::Function13a7710
// CI hash: 0x13a7710 ?Function13a7710@Obj13a7710@@QEAAPEAV1@XZ
// Adapted bodies: none; the bodies are those of the matched 0x127fb90 in this repository, no outside source.
#include "Obj13a7710.h"
#include <new>

// Moves this object into a new heap object and returns a plain pointer to it; this object is left
// moved-from, and who releases the new object is not shown here.
Obj13a7710* Obj13a7710::Function13a7710()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj13a7710));
    return new (memory) Obj13a7710(static_cast<Obj13a7710&&>(*this));
}
