// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6d8ac0, Obj6d8ac0::Function6d8ac0, g_unk6d8ac0_0, Callee726ce0, Callee154440, Callee6d3f70, Callee4973e0, local, a_arg1, Obj6d8ac0::unk00, Obj6d8ac0::unk08, Obj6d8ac0::unk10, Obj6d8ac0::unk18, Obj6d8ac0::unk20, Obj6d8ac0::unk28, Obj6d8ac0::unk30, Obj6d8ac0::unk38, Obj6d8ac0::unk40, Obj6d8ac0::unk48, Obj6d8ac0::unk50, Obj6d8ac0::unk58, Obj6d8ac0::unk60, Obj6d8ac0::unk68, Obj6d8ac0::unk70, Obj6d8ac0::unk78, Obj6d8ac0::unk80, Obj6d8ac0::unk88, Obj6d8ac0::unk90, Obj6d8ac0::unk98, Obj6d8ac0::unkA0, Obj6d8ac0::unkA8, Obj6d8ac0::unkB0, Obj6d8ac0::unkB8, Obj6d8ac0::unkC0, Obj6d8ac0::unkC8, Obj6d8ac0::unkD0, Obj6d8ac0::unkD8, Obj6d8ac0::unkE0, Obj6d8ac0::unkE8, Obj6d8ac0::unkEC, Obj6d8ac0::unkF0, Obj6d8ac0::unkF8, PtrA6d8ac0, PtrA6d8ac0::unk00, PtrA6d8ac0::unk08, PtrA6d8ac0::unk10, PtrA6d8ac0::unk18, PtrA6d8ac0::unk20, Local6d8ac0, Local6d8ac0::unk00, PtrC6d8ac0, PtrC6d8ac0::unk00, PtrC6d8ac0::unk08, PtrC6d8ac0::unk10, PtrC6d8ac0::unk18, PtrC6d8ac0::unk1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6d8ac0;
struct PtrA6d8ac0;
struct Local6d8ac0;
struct PtrC6d8ac0;

struct PtrA6d8ac0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
};

struct Local6d8ac0
{
    std::uint32_t unk00;  // 00
};

struct PtrC6d8ac0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
};

extern std::uint32_t g_unk6d8ac0_0;

void Callee726ce0(PtrA6d8ac0*, Local6d8ac0*, Obj6d8ac0*, std::uint64_t);  // callee at 0x726ce0, declared only
PtrC6d8ac0* Callee154440(std::uint32_t);  // callee at 0x154440, declared only
void Callee6d3f70(Obj6d8ac0*, PtrC6d8ac0*);  // callee at 0x6d3f70, declared only
void Callee4973e0(void*, std::uint32_t);  // callee at 0x4973e0, declared only

// A partial view of the class that owns the function.
class Obj6d8ac0
{
public:
    void Function6d8ac0(std::uint64_t a_arg1);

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
    std::uint32_t unkE8;  // E8
    std::uint32_t unkEC;  // EC
    std::uint64_t unkF0;  // F0
    PtrA6d8ac0* unkF8;  // F8
};
