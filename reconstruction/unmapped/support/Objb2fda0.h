// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb2fda0, Objb2fda0::Functionb2fda0, a_arg1, a_arg2, DataAb2fda0, DataAb2fda0::unk00, DataAb2fda0::unk08, DataAb2fda0::unk10, DataAb2fda0::unk18, DataAb2fda0::unk19, DataBb2fda0, DataBb2fda0::unk00, DataBb2fda0::unk08, DataBb2fda0::unk10, DataBb2fda0::unk18, DataBb2fda0::unk19: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb2fda0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
    std::uint8_t unk19;  // 19
};

struct DataBb2fda0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
    std::uint8_t unk19;  // 19
};

// A partial view of the class that owns the function.
class Objb2fda0
{
public:
    std::uint32_t Functionb2fda0(DataAb2fda0* a_arg1, DataBb2fda0* a_arg2) const;
};
