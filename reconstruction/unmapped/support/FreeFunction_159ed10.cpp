// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x159ed20 (unmapped/support/FreeFunction_159ed20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x159ed10 Function159ed10
#include "FreeFunction_159ed10.h"

// guess: invokes the callback at offset 0x18 on the base pointer adjusted by the signed offset at 0x20.
void Function159ed10(const Delegate159ed10* a_self)
{
    a_self->unk18(a_self->unk10 + a_self->unk20);
}
