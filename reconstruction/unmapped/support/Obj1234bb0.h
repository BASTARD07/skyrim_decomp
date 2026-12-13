// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1234bb0, Obj1234bb0::Function1234bb0, a_arg1, DataA1234bb0, DataA1234bb0::unk00, DataA1234bb0::unk08, DataA1234bb0::unk10, DataA1234bb0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1234bb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};

// A partial view of the class that owns the function.
class Obj1234bb0
{
public:
    std::uint32_t Function1234bb0(DataA1234bb0* a_arg1) const;
};
