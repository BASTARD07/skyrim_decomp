// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244d40 (unmapped/support/Owner244d40_244d40): source copied, the class name replaced.
// 0x1174cc0 Owner1174cc0::Owner1174cc0
// CI hash: 0x1174cc0 ??0Owner1174cc0@@QEAA@XZ
// Adapted bodies: none.
#include "Owner1174cc0_1174cc0.h"

// Every byte is 0xCD; guess: a marker for memory that is not yet set.
constexpr std::uint64_t kFiller1174cc0 = 0xCDCDCDCDCDCDCDCD;

// Fills both words with the filler.
Owner1174cc0::Owner1174cc0() : unk00(kFiller1174cc0), unk08(kFiller1174cc0)
{
}
