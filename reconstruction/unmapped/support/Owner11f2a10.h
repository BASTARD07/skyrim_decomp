// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object11f2a10, Pointer11f2a10, Owner11f2a10: GUESS(low) STANDIN
// unk00, a_other, unk04, unk08: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Object11f2a10
{
    long unk00;  // 00
};

struct Pointer11f2a10
{
    Pointer11f2a10(const Pointer11f2a10& a_other) :
        unk00(a_other.unk00)
    {
        if (a_other.unk00) {
            // threads share the count, so it is raised atomically
            _InterlockedIncrement(&a_other.unk00->unk00);
        }
    }

    Object11f2a10* unk00;  // 00
};

class Owner11f2a10
{
public:
    Owner11f2a10(const Owner11f2a10& a_other);

    std::uint32_t unk00;  // 00
    std::uint8_t unk04[0x4];  // 04
    Pointer11f2a10 unk08;  // 08
};
