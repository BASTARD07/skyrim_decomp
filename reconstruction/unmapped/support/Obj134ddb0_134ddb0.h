// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// 0x134ddb0 Obj134ddb0::Obj134ddb0
// InlineText134ddb0, FixedText134ddb0, Obj134ddb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

template <std::size_t Capacity>
struct InlineText134ddb0
{
    InlineText134ddb0() : heap(), length(0)
    {
        inlineText[0] = '\0';
        heap.clear();
    }

    std::vector<char> heap;                      // 00
    std::size_t       length;                    // 18
    char              inlineText[Capacity + 1];  // 20
};

template <std::size_t Capacity>
struct FixedText134ddb0
{
    FixedText134ddb0() : reserved(0), length(0)
    {
        text[0] = '\0';
    }

    std::size_t reserved;           // 00
    std::size_t length;             // 08
    char        text[Capacity + 1]; // 10
};

struct Obj134ddb0
{
    Obj134ddb0();

    InlineText134ddb0<0x20>  field000;  // 000 (size 0x48)
    std::uint64_t            field048;  // 048
    std::uint64_t            field050;  // 050
    InlineText134ddb0<0x38>  field058;  // 058 (size 0x60)
    InlineText134ddb0<0x3F8> field0B8;  // 0B8 (size 0x420)
    InlineText134ddb0<0x60>  field4D8;  // 4D8 (size 0x88)
    InlineText134ddb0<0x08>  field560;  // 560 (size 0x30)
    FixedText134ddb0<0x07>   field590;  // 590
};
static_assert(offsetof(Obj134ddb0, field048) == 0x048, "Obj134ddb0::field048");
static_assert(offsetof(Obj134ddb0, field058) == 0x058, "Obj134ddb0::field058");
static_assert(offsetof(Obj134ddb0, field0B8) == 0x0B8, "Obj134ddb0::field0B8");
static_assert(offsetof(Obj134ddb0, field4D8) == 0x4D8, "Obj134ddb0::field4D8");
static_assert(offsetof(Obj134ddb0, field560) == 0x560, "Obj134ddb0::field560");
static_assert(offsetof(Obj134ddb0, field590) == 0x590, "Obj134ddb0::field590");
