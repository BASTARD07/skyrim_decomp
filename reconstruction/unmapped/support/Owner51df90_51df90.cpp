// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244d40 (unmapped/support/Owner244d40_244d40): source copied, the class name replaced.
// 0x51df90 Owner51df90::Owner51df90
// CI hash: 0x51df90 ??0Owner51df90@@QEAA@XZ
// Adapted bodies: none.
#include "Owner51df90_51df90.h"

// Every byte is 0xCD; guess: a marker for memory that is not yet set.
constexpr std::uint64_t kFiller51df90 = 0xCDCDCDCDCDCDCDCD;

// Fills both words with the filler.
Owner51df90::Owner51df90() : unk00(kFiller51df90), unk08(kFiller51df90)
{
}
