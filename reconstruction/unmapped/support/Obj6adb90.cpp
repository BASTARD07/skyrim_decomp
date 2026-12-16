// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ccc10, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x6adb90 Obj6adb90::Function6adb90
#include "Obj6adb90.h"

// Asks the part at 38 about one value of the block and returns its answer.
bool Obj6adb90::Function6adb90()
{
    bool result = false;
    Block6adb90* block = GetBlock();
    Part6adb90* query = &part;
    query->Query(&block->value, &result);
    return result;
}
