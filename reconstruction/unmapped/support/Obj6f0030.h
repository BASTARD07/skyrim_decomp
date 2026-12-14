// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6f0030, Obj6f0030::Function6f0030, g_unk6f0030_0, Callee71afe0, local, a_arg1, Local6f0030, Local6f0030::unk00, Local6f0030::unk04, DataA6f0030, DataA6f0030::unk00, DataA6f0030::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local6f0030;

struct Local6f0030
{
    std::uint32_t unk00;  // 00
    std::uint8_t unk04;  // 04
};

struct DataA6f0030
{
    std::uint32_t unk00;  // 00
    std::uint8_t unk04;  // 04
};

extern std::uint64_t g_unk6f0030_0;

void Callee71afe0(std::uint64_t, Local6f0030*);  // callee at 0x71afe0, declared only

// A partial view of the class that owns the function.
class Obj6f0030
{
public:
    std::uint32_t Function6f0030(DataA6f0030* a_arg1);
};
