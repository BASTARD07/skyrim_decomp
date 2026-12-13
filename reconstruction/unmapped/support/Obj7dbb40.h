// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7dbb40, Obj7dbb40::Function7dbb40, g_unk7dbb40_0, Callee8f89b0, local, a_arg1, Local7dbb40, Local7dbb40::unk00, Local7dbb40::unk04, Local7dbb40::unk08, DataA7dbb40, DataA7dbb40::unk00, DataA7dbb40::unk04, DataA7dbb40::unk08, DataA7dbb40::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local7dbb40;
struct DataA7dbb40;

struct Local7dbb40
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

struct DataA7dbb40
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

extern std::uint64_t g_unk7dbb40_0;

void Callee8f89b0(std::uint64_t, Local7dbb40*);  // callee at 0x8f89b0, declared only

// A partial view of the class that owns the function.
class Obj7dbb40
{
public:
    float Function7dbb40(DataA7dbb40* a_arg1);
};
