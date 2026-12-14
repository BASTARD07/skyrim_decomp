// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj391bb0, Obj391bb0::Function391bb0, a_arg1, Obj391bb0::unk00, Obj391bb0::unk08, DataA391bb0, DataA391bb0::unk00, DataA391bb0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA391bb0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj391bb0
{
public:
    bool Function391bb0(DataA391bb0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
