// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj82a1a0, Obj82a1a0::Function82a1a0, a_arg1, Obj82a1a0::unk00, DataA82a1a0, DataA82a1a0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA82a1a0;

struct DataA82a1a0
{
    float unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj82a1a0
{
public:
    std::uint32_t Function82a1a0(DataA82a1a0* a_arg1) const;

    float unk00;  // 00
};
