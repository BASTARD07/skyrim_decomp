// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1221a00, Obj1221a00::Function1221a00, a_arg1, Obj1221a00::unk00, Obj1221a00::unk08, Obj1221a00::unk10, Obj1221a00::unk18, Obj1221a00::unk20, Obj1221a00::unk28, Obj1221a00::unk29, Obj1221a00::unk2A, Obj1221a00::unk2C, Obj1221a00::unk30, Obj1221a00::unk38, DataA1221a00, DataA1221a00::Vfunc00, DataA1221a00::Vfunc01, DataA1221a00::Vfunc02, DataA1221a00::Vfunc03, DataA1221a00::Vfunc04, DataA1221a00::Vfunc05, DataA1221a00::Vfunc06, DataA1221a00::Vfunc07, DataA1221a00::Vfunc08, DataA1221a00::Vfunc09, DataA1221a00::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1221a00
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A(std::uint32_t);  // 0A

};

// A partial view of the class that owns the function.
class Obj1221a00
{
public:
    void Function1221a00(DataA1221a00* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint8_t unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
};
