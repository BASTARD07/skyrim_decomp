// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244d40 (unmapped/support/Owner244d40_244d40): source copied, the class name replaced.
// 0x42a1b0 Owner42a1b0::Owner42a1b0
// CI hash: 0x42a1b0 ??0Owner42a1b0@@QEAA@XZ
// Adapted bodies: none.
#include "Owner42a1b0_42a1b0.h"

// Every byte is 0xCD; guess: a marker for memory that is not yet set.
constexpr std::uint64_t kFiller42a1b0 = 0xCDCDCDCDCDCDCDCD;

// Fills both words with the filler.
Owner42a1b0::Owner42a1b0() : unk00(kFiller42a1b0), unk08(kFiller42a1b0)
{
}
