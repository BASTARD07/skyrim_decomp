// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x6f4800 (unmapped/support/Obj6f4800): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Adapted bodies: none
// 0x978120 Obj978120::Function978120
// CI hash: 0x978120 ?Function978120@Obj978120@@QEAAXXZ
#include "Obj978120.h"

// Sets one flag of the data block.
void Obj978120::Function978120()
{
    if (block) {
        block->flag = true;
    }
}
