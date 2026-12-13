// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5c2a0, Objb5c2a0::Functionb5c2a0, Calleeb5c280, local, a_arg1, a_arg2, Objb5c2a0::unk00, Objb5c2a0::unk08, Objb5c2a0::unk10, Objb5c2a0::unk18, Objb5c2a0::unk20, Objb5c2a0::unk28, Objb5c2a0::unk30, Objb5c2a0::unk38, Objb5c2a0::unk40, Objb5c2a0::unk48, Objb5c2a0::unk50, Objb5c2a0::unk58, Objb5c2a0::unk60, Objb5c2a0::unk68, Objb5c2a0::unk70, Objb5c2a0::unk78, Objb5c2a0::unk80, Objb5c2a0::unk88, Objb5c2a0::unk90, Objb5c2a0::unk98, Objb5c2a0::unkA0, Objb5c2a0::unkA8, Objb5c2a0::unkB0, Objb5c2a0::unkB8, Objb5c2a0::unkC0, Objb5c2a0::unkC8, Objb5c2a0::unkD0, Objb5c2a0::unkD8, Objb5c2a0::unkE0, Objb5c2a0::unkE8, Objb5c2a0::unkF0, Objb5c2a0::unkF8, DataAb5c2a0, DataAb5c2a0::Vfunc00, DataAb5c2a0::Vfunc01, DataAb5c2a0::Vfunc02, DataAb5c2a0::Vfunc03, Localb5c2a0, Localb5c2a0::unk00, Localb5c2a0::unk01, Localb5c2a0::unk02, Localb5c2a0::unk04, Localb5c2a0::unk08, Localb5c2a0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb5c2a0;
struct DataAb5c2a0;
struct Localb5c2a0;

struct DataAb5c2a0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(std::uint64_t);  // 03

};

struct Localb5c2a0
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    DataAb5c2a0* unk08;  // 08
    std::uint64_t unk10;  // 10
};

void Calleeb5c280(Objb5c2a0*, Localb5c2a0*);  // callee at 0xb5c280, declared only

// A partial view of the class that owns the function.
class Objb5c2a0
{
public:
    DataAb5c2a0* Functionb5c2a0(DataAb5c2a0* a_arg1, std::uint64_t a_arg2);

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
    std::uint32_t unkF8;  // F8
};
