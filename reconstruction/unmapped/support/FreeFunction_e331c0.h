// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Functione331c0, HeaderE331c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HeaderE331c0
{
    std::uint32_t flags;       // 00
    std::uint32_t fullCount;   // 04
    std::uint8_t unk08[0x14];  // 08
    std::uint8_t compactCount; // 1C
    std::uint8_t unk1D[0x01];  // 1D
    std::uint8_t compactTail;  // 1E
    std::uint8_t unk1F[0x0B];  // 1F
    std::uint8_t fullTail;     // 2A
};
static_assert(offsetof(HeaderE331c0, flags) == 0x00, "HeaderE331c0::flags offset");
static_assert(offsetof(HeaderE331c0, fullCount) == 0x04, "HeaderE331c0::fullCount offset");
static_assert(offsetof(HeaderE331c0, compactCount) == 0x1C, "HeaderE331c0::compactCount offset");

void* Functione331c0(HeaderE331c0* header);  // compared: 0xe331c0
