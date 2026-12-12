// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10bedd0, Obj10bedd0::Function10bedd0, Callee1090fa0, value, a_arg1, Obj10bedd0::unk00, Obj10bedd0::unk08, Obj10bedd0::unk10, Obj10bedd0::unk18, Obj10bedd0::unk20, Obj10bedd0::unk28, Obj10bedd0::unk2C, Obj10bedd0::unk30, Obj10bedd0::unk34, DataA10bedd0, DataA10bedd0::unk00, DataA10bedd0::unk08, DataA10bedd0::unk10, DataA10bedd0::unk14, DataA10bedd0::unk18, DataA10bedd0::unk1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA10bedd0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};

void Callee1090fa0();  // callee at 0x1090fa0, declared only

// A partial view of the class that owns the function.
class Obj10bedd0
{
public:
    std::uint32_t Function10bedd0(DataA10bedd0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
};
