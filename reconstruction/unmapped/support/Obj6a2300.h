// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6a2300, Obj6a2300::Function6a2300, Callee6ff550, Callee7c3eb0, a_arg1, a_arg2, Obj6a2300::unk00, Obj6a2300::unk08, Obj6a2300::unk10, Obj6a2300::unk18, Obj6a2300::unk20, Obj6a2300::unk28, Obj6a2300::unk30, Obj6a2300::unk38, Obj6a2300::unk40, Obj6a2300::unk48, Obj6a2300::unk50, Obj6a2300::unk58, Obj6a2300::unk60, Obj6a2300::unk68, Obj6a2300::unk70, Obj6a2300::unk78, Obj6a2300::unk80, Obj6a2300::unk88, Obj6a2300::unk90, Obj6a2300::unk98, Obj6a2300::unkA0, Obj6a2300::unkA8, Obj6a2300::unkB0, Obj6a2300::unkB8, Obj6a2300::unkC0, Obj6a2300::unkC8, Obj6a2300::unkD0, Obj6a2300::unkD8, Obj6a2300::unkE0, Obj6a2300::unkE8, Obj6a2300::unkF0, Obj6a2300::unkF8, PtrA6a2300, PtrA6a2300::unk00, PtrA6a2300::unk08, PtrA6a2300::unk10, PtrA6a2300::unk18, PtrA6a2300::unk20, PtrA6a2300::unk28, PtrA6a2300::unk30, PtrA6a2300::unk38, PtrA6a2300::unk40, PtrA6a2300::unk48, PtrA6a2300::unk50, PtrA6a2300::unk58, PtrA6a2300::unk60, PtrA6a2300::unk68, PtrA6a2300::unk70, PtrA6a2300::unk78, PtrA6a2300::unk80, PtrA6a2300::unk88, PtrA6a2300::unk90, PtrA6a2300::unk98, PtrA6a2300::unkA0, PtrA6a2300::unkA8, PtrA6a2300::unkB0, PtrA6a2300::unkB8, PtrA6a2300::unkC0, PtrA6a2300::unkC8, PtrA6a2300::unkD0, PtrA6a2300::unkD8, PtrA6a2300::unkE0, PtrA6a2300::unkE8, PtrA6a2300::unkF0, PtrA6a2300::unkF8, PtrA6a2300::unk100, PtrA6a2300::unk108, PtrA6a2300::unk110, PtrA6a2300::unk118, PtrA6a2300::unk120, PtrA6a2300::unk128, PtrA6a2300::unk130, PtrA6a2300::unk134, PtrA6a2300::unk136, PtrA6a2300::unk137: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6a2300;
struct PtrA6a2300;

struct PtrA6a2300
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
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint32_t unk130;  // 130
    std::uint16_t unk134;  // 134
    std::uint8_t unk136;  // 136
    std::uint8_t unk137;  // 137
};

std::uint64_t Callee6ff550(PtrA6a2300*, Obj6a2300*, std::uint64_t);  // callee at 0x6ff550, declared only
std::uint32_t Callee7c3eb0(std::uint64_t, std::uint32_t);  // callee at 0x7c3eb0, declared only

// A partial view of the class that owns the function.
class Obj6a2300
{
public:
    std::uint32_t Function6a2300(std::uint64_t a_arg1, std::uint32_t a_arg2);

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
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    PtrA6a2300* unkF8;  // F8
};
