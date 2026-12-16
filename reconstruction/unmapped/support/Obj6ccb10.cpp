// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ccc10, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x6ccb10 Obj6ccb10::Function6ccb10
#include "Obj6ccb10.h"

// Asks the part at 38 about one value of the block and returns its answer.
bool Obj6ccb10::Function6ccb10()
{
    bool result = false;
    Block6ccb10* block = GetBlock();
    Part6ccb10* query = &part;
    query->Query(&block->value, &result);
    return result;
}
