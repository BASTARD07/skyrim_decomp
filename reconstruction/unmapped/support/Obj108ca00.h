// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj108ca00, Obj108ca00::Function108ca00, Callee105cd50, value, a_arg1, Obj108ca00::unk00, Obj108ca00::unk08, Obj108ca00::unk10, Obj108ca00::unk18, Obj108ca00::unk20, Obj108ca00::unk28, Obj108ca00::unk2C, Obj108ca00::unk30, Obj108ca00::unk38, DataA108ca00, DataA108ca00::unk00, DataA108ca00::unk08, DataA108ca00::unk10, DataA108ca00::unk18, DataA108ca00::unk20, DataA108ca00::unk28, DataA108ca00::unk2C, DataA108ca00::unk30, DataA108ca00::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA108ca00
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

void Callee105cd50();  // callee at 0x105cd50, declared only

// A partial view of the class that owns the function.
class Obj108ca00
{
public:
    std::uint64_t Function108ca00(DataA108ca00* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
