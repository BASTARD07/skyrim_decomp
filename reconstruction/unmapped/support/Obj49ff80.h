// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj49ff80, Obj49ff80::Function49ff80, a_arg1, Obj49ff80::unk00, Obj49ff80::unk08, DataA49ff80, DataA49ff80::Vfunc00, DataA49ff80::Vfunc01, DataA49ff80::Vfunc02, DataA49ff80::Vfunc03, DataA49ff80::Vfunc04, DataA49ff80::Vfunc05, DataA49ff80::Vfunc06, DataA49ff80::Vfunc07, DataA49ff80::Vfunc08, DataA49ff80::Vfunc09, DataA49ff80::Vfunc0A, DataA49ff80::Vfunc0B, DataA49ff80::Vfunc0C, DataA49ff80::Vfunc0D, DataA49ff80::Vfunc0E, DataA49ff80::Vfunc0F, DataA49ff80::Vfunc10, DataA49ff80::Vfunc11, DataA49ff80::Vfunc12, DataA49ff80::Vfunc13, DataA49ff80::Vfunc14, DataA49ff80::Vfunc15, DataA49ff80::Vfunc16, DataA49ff80::Vfunc17, DataA49ff80::Vfunc18, DataA49ff80::Vfunc19, DataA49ff80::Vfunc1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA49ff80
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
    virtual void Vfunc0F();  // 0F
    virtual void Vfunc10();  // 10
    virtual void Vfunc11();  // 11
    virtual void Vfunc12();  // 12
    virtual void Vfunc13();  // 13
    virtual void Vfunc14();  // 14
    virtual void Vfunc15();  // 15
    virtual void Vfunc16();  // 16
    virtual void Vfunc17();  // 17
    virtual void Vfunc18();  // 18
    virtual void Vfunc19();  // 19
    virtual std::uint8_t Vfunc1A();  // 1A

};

// A partial view of the class that owns the function.
class Obj49ff80
{
public:
    void Function49ff80(DataA49ff80* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
};
