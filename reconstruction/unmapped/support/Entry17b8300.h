// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17b8300: GUESS(low) STANDIN
// unk00, g_entries3351560: GUESS(low)
#pragma once

#include <cstdint>

struct Entry17b8300
{
    ~Entry17b8300();  // callee at 0x129e330

    std::uint8_t unk00[0x10];  // 00
};

extern Entry17b8300 g_entries3351560[12];
