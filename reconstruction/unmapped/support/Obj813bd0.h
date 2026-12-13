// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj813bd0, Obj813bd0::Function813bd0, a_arg1, Obj813bd0::unk00, Obj813bd0::unk04, Obj813bd0::unk08, Obj813bd0::unk10, Obj813bd0::unk11, DataA813bd0, DataA813bd0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA813bd0
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj813bd0
{
public:
    bool Function813bd0(DataA813bd0* a_arg1) const;

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
};
