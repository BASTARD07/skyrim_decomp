// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6e0e20, Obj6e0e20::Function6e0e20, Callee6e0e60, a_arg1, a_arg2, a_arg3, Obj6e0e20::unk00, Obj6e0e20::unk08, DataC6e0e20, DataC6e0e20::unk00, DataC6e0e20::unk08, DataC6e0e20::unk10, DataC6e0e20::unk18, DataC6e0e20::unk20, DataC6e0e20::unk28, DataC6e0e20::unk30, DataC6e0e20::unk38, DataC6e0e20::unk40, DataC6e0e20::unk48, DataC6e0e20::unk50, DataC6e0e20::unk58, DataC6e0e20::unk60, DataC6e0e20::unk68, DataC6e0e20::unk70, DataC6e0e20::unk78, DataC6e0e20::unk80, DataC6e0e20::unk88, DataC6e0e20::unk90, DataC6e0e20::unk98, DataC6e0e20::unkA0, DataC6e0e20::unkA8, DataC6e0e20::unkB0, DataC6e0e20::unkB8, DataC6e0e20::unkC0, DataC6e0e20::unkC8, DataC6e0e20::unkD0, DataC6e0e20::unkD8, DataC6e0e20::unkDC: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6e0e20;
struct DataC6e0e20;

struct DataC6e0e20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint32_t unkD8;  // D8
    long unkDC;  // DC
};

void Callee6e0e60(Obj6e0e20*, std::uint64_t, std::uint64_t);  // callee at 0x6e0e60, declared only

// A partial view of the class that owns the function.
class Obj6e0e20
{
public:
    void Function6e0e20(std::uint64_t a_arg1, std::uint64_t a_arg2, DataC6e0e20* a_arg3);

    std::uint64_t unk00;  // 00
    DataC6e0e20* unk08;  // 08
};
