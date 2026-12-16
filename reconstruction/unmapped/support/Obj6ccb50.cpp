// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ccc10, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x6ccb50 Obj6ccb50::Function6ccb50
#include "Obj6ccb50.h"

// Asks the part at 38 about one value of the block and returns its answer.
bool Obj6ccb50::Function6ccb50()
{
    bool result = false;
    Block6ccb50* block = GetBlock();
    Part6ccb50* query = &part;
    query->Query(&block->value, &result);
    return result;
}
