// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj632c20, Obj632c20::Function632c20, a_arg1, Obj632c20::unk00, Obj632c20::unk04, DataA632c20, DataA632c20::unk00, DataA632c20::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA632c20
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// A partial view of the class that owns the function.
class Obj632c20
{
public:
    bool Function632c20(DataA632c20* a_arg1) const;

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
