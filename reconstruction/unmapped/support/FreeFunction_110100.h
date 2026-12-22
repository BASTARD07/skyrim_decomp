// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function110100, Buffer110100, unk00, end08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

struct Buffer110100
{
    std::uint8_t unk00[0x08];  // 00
    std::string* end08;        // 08
};
static_assert(offsetof(Buffer110100, end08) == 0x08, "end08 offset");

void Function110100(Buffer110100* a_buf, std::string* a_src);  // compared: 0x110100
