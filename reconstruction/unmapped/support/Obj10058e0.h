// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10058e0, Obj10058e0::Function10058e0, a_arg1, Obj10058e0::unk00, Obj10058e0::unk02, Obj10058e0::unk04, DataA10058e0, DataA10058e0::unk00, DataA10058e0::unk02, DataA10058e0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA10058e0
{
    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint16_t unk04;  // 04
};

// A partial view of the class that owns the function.
class Obj10058e0
{
public:
    bool Function10058e0(DataA10058e0* a_arg1) const;

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint16_t unk04;  // 04
};
