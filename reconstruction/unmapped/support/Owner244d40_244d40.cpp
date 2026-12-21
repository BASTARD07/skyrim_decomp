// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x244d40 Owner244d40::Owner244d40
// CI hash: 0x244d40 ??0Owner244d40@@QEAA@XZ
// Adapted bodies: none.
#include "Owner244d40_244d40.h"

// Every byte is 0xCD; guess: a marker for memory that is not yet set.
constexpr std::uint64_t kFiller244d40 = 0xCDCDCDCDCDCDCDCD;

// Fills both words with the filler.
Owner244d40::Owner244d40() : unk00(kFiller244d40), unk08(kFiller244d40)
{
}
