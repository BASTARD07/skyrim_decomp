// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StaticTexts_17b8960: GUESS(low) STANDIN
// unk00, first, second, third, g_texts20d5e60: GUESS(low)
// GrowingText: from the included headers, labelled there
#pragma once

#include "GrowingText.h"

#include <cstdint>

// Three texts that live as long as the program; what they hold is not known.
struct StaticTexts_17b8960
{
    std::uint64_t   unk00;   // 00
    GrowingText<64> first;   // 08
    GrowingText<50> second;  // 68
    GrowingText<16> third;   // C0
};

extern StaticTexts_17b8960 g_texts20d5e60;  // 0x20d5e60
