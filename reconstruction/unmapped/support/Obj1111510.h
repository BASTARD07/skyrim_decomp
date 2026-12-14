// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1111510, Obj1111510::Function1111510, a_arg1, Obj1111510::unk00, DataA1111510, DataA1111510::unk00, DataA1111510::unk04, DataA1111510::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1111510
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj1111510
{
public:
    Obj1111510& Function1111510(DataA1111510* a_arg1);

    std::uint8_t unk00;  // 00
};
