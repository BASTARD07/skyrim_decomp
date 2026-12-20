// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12fc8c0 (unmapped/support/Owner12fc8c0_12fc8c0): source copied, the class names replaced.
// 0x1347920 Owner1347920::Unk_02
// 0x1347940 Owner1347920::Unk_01
// CI hash: 0x1347920 ?Unk_02@Owner1347920@@UEAAPEAUBlock1347920@@XZ
// CI hash: 0x1347940 ?Unk_01@Owner1347920@@UEAAPEAUBlock1347920@@XZ
// Adapted bodies: none.
#include "Owner1347920_1347920.h"

// Returns the block that is not the current one.
Block1347920* Owner1347920::Unk_01()
{
    return &blocks[current ^ 1];
}

// Returns the block that is not the current one, like slot 01.
Block1347920* Owner1347920::Unk_02()
{
    return &blocks[current ^ 1];
}
