// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11a2100, Obj11a2100::Function11a2100, a_arg1, DataA11a2100, DataA11a2100::unk00, DataA11a2100::unk08, DataA11a2100::unk0C, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11a2100
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the function.
class Obj11a2100
{
public:
    static std::uint32_t Function11a2100(const Obj11a2100* a_arg0, DataA11a2100* a_arg1);
};
