// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244d40 (unmapped/support/Owner244d40_244d40): source copied, the class name replaced.
// 0xfd6f10 Ownerfd6f10::Ownerfd6f10
// CI hash: 0xfd6f10 ??0Ownerfd6f10@@QEAA@XZ
// Adapted bodies: none.
#include "Ownerfd6f10_fd6f10.h"

// Every byte is 0xCD; guess: a marker for memory that is not yet set.
constexpr std::uint64_t kFillerfd6f10 = 0xCDCDCDCDCDCDCDCD;

// Fills both words with the filler.
Ownerfd6f10::Ownerfd6f10() : unk00(kFillerfd6f10), unk08(kFillerfd6f10)
{
}
