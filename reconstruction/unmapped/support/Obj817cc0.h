// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj817cc0, Obj817cc0::Function817cc0, Callee17e4b0, g_unk817cc0_0, local, a_arg1, Obj817cc0::unk00, Obj817cc0::unk04, Obj817cc0::unk08, Local817cc0, Local817cc0::unk00, DataA817cc0, DataA817cc0::unk00, DataA817cc0::unk08, DataA817cc0::unk10, DataA817cc0::unk18, DataA817cc0::unk20, DataA817cc0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local817cc0;
struct DataA817cc0;

struct Local817cc0
{
    std::uint32_t unk00;  // 00
};

struct DataA817cc0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

extern std::uint32_t g_unk817cc0_0;

void Callee17e4b0(Local817cc0*, DataA817cc0*);  // callee at 0x17e4b0, declared only

// A partial view of the class that owns the function.
class Obj817cc0
{
public:
    Obj817cc0& Function817cc0(DataA817cc0* a_arg1);

    std::uint32_t unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};
