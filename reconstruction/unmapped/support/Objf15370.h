// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf15370, Objf15370::Functionf15370, Calleef14060, a_arg1, Objf15370::unk00, Objf15370::unk08, Objf15370::unk10, Objf15370::unk18, Objf15370::unk20, Objf15370::unk28, Objf15370::unk30, Objf15370::unk38, Objf15370::unk40, Objf15370::unk48, Objf15370::unk50, Objf15370::unk58, Objf15370::unk60, Objf15370::unk68, Objf15370::unk70, Objf15370::unk78, Objf15370::unk80, Objf15370::unk88, Objf15370::unk90, DataAf15370, DataAf15370::Vfunc00, DataAf15370::Vfunc01, DataAf15370::Vfunc02, DataAf15370::Vfunc03, DataAf15370::Vfunc04, DataAf15370::Vfunc05, DataAf15370::Vfunc06, DataAf15370::Vfunc07, DataAf15370::Vfunc08, DataAf15370::Vfunc09, DataAf15370::Vfunc0A, DataAf15370::Vfunc0B, DataAf15370::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAf15370
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C(void*);  // 0C

};

void Calleef14060();  // callee at 0xf14060, declared only

// A partial view of the class that owns the function.
class Objf15370
{
public:
    void Functionf15370(DataAf15370* a_arg1);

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
    void* unk90;  // 90
};
