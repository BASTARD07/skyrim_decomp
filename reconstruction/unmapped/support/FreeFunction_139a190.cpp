// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x139a190 Function139a190
// Adapted bodies: none.
#include "FreeFunction_139a190.h"

// Atomically load the shared target and forward the call to it, or invoke the owner's fallback if null.
Result_139a190* Function139a190(
    Owner_139a190* self,
    Result_139a190* outResult,
    std::uint16_t a3,
    std::uint16_t a4,
    Block16_139a190 block,
    void* a6,
    void* a7)
{
    return new (outResult) Result_139a190(self->Invoke(a3, a4, block, a6, a7));
}
