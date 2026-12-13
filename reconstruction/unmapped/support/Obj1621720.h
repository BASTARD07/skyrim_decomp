// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1621720, Obj1621720::Function1621720, Obj1621720::unk00, Obj1621720::unk08, Obj1621720::unk09, Obj1621720::unk0A, Obj1621720::unk0C, Obj1621720::unk10, Obj1621720::unk18, Obj1621720::unk20, Obj1621720::unk28, Obj1621720::unk30, Obj1621720::unk38, Obj1621720::unk40, Obj1621720::unk48, Obj1621720::unk50, Obj1621720::unk58, Obj1621720::unk60, Obj1621720::unk68, Obj1621720::unk70, Obj1621720::unk78, PtrA1621720, PtrA1621720::Vfunc00, PtrA1621720::Vfunc01, PtrA1621720::Vfunc02, PtrB1621720, PtrB1621720::Vfunc00, PtrB1621720::Vfunc01, PtrB1621720::Vfunc02, PtrC1621720, PtrC1621720::Vfunc00, PtrC1621720::Vfunc01, PtrC1621720::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1621720;
struct PtrB1621720;
struct PtrC1621720;

struct PtrA1621720
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrB1621720
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrC1621720
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

// A partial view of the class that owns the function.
class Obj1621720
{
public:
    void Function1621720();

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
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
    PtrA1621720* unk68;  // 68
    PtrB1621720* unk70;  // 70
    PtrC1621720* unk78;  // 78
};
