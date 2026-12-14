// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1619b30, Obj1619b30::Function1619b30, Callee15f2070, a_arg1, Obj1619b30::unk00, PtrA1619b30, PtrA1619b30::Vfunc00, PtrA1619b30::Vfunc01, PtrA1619b30::Vfunc02, PtrA1619b30::Vfunc03, PtrA1619b30::Vfunc04, PtrA1619b30::Vfunc05, PtrA1619b30::Vfunc06, PtrA1619b30::Vfunc07, PtrA1619b30::Vfunc08, PtrA1619b30::Vfunc09, PtrA1619b30::Vfunc0A, PtrA1619b30::Vfunc0B, PtrA1619b30::Vfunc0C, PtrA1619b30::Vfunc0D, PtrA1619b30::Vfunc0E, PtrA1619b30::Vfunc0F, PtrA1619b30::unk08, PtrA1619b30::unk10, PtrA1619b30::unk18, PtrA1619b30::unk20, PtrA1619b30::unk28, PtrA1619b30::unk30, PtrA1619b30::unk38, PtrA1619b30::unk40, PtrA1619b30::unk48, PtrA1619b30::unk50, PtrA1619b30::unk58, PtrA1619b30::unk60, DataA1619b30, DataA1619b30::Vfunc00, DataA1619b30::Vfunc01, DataA1619b30::Vfunc02, DataA1619b30::Vfunc03, DataA1619b30::Vfunc04, DataA1619b30::Vfunc05, DataA1619b30::Vfunc06, DataA1619b30::Vfunc07, DataA1619b30::Vfunc08, DataA1619b30::Vfunc09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1619b30;
struct DataA1619b30;

struct PtrA1619b30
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
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F(DataA1619b30*, std::uint32_t, std::uint32_t, std::uint32_t);  // 0F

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
};

struct DataA1619b30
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
    virtual void Vfunc09(PtrA1619b30*);  // 09

};

void Callee15f2070(DataA1619b30*, std::uint8_t);  // callee at 0x15f2070, declared only

// A partial view of the class that owns the function.
class Obj1619b30
{
public:
    void Function1619b30(DataA1619b30* a_arg1);

    PtrA1619b30* unk00;  // 00
};
