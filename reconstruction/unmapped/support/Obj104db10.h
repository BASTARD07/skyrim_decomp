// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj104db10, Obj104db10::Function104db10, Callee1058cd0, a_arg1, Obj104db10::unk00, Obj104db10::unk08, Obj104db10::unk10, Obj104db10::unk18, Obj104db10::unk20, PtrA104db10, PtrA104db10::Vfunc00, PtrA104db10::Vfunc01, PtrA104db10::Vfunc02, PtrA104db10::Vfunc03, PtrA104db10::Vfunc04, PtrA104db10::Vfunc05, PtrA104db10::Vfunc06, PtrA104db10::Vfunc07, PtrA104db10::Vfunc08, PtrA104db10::Vfunc09, PtrA104db10::Vfunc0A, PtrA104db10::Vfunc0B, PtrA104db10::Vfunc0C, PtrA104db10::Vfunc0D, PtrA104db10::Vfunc0E, PtrA104db10::Vfunc0F, PtrA104db10::Vfunc10, PtrA104db10::Vfunc11, PtrA104db10::Vfunc12, PtrA104db10::Vfunc13, PtrA104db10::Vfunc14, PtrA104db10::Vfunc15, DataA104db10, DataA104db10::unk00, DataA104db10::unk08, DataA104db10::unk10, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA104db10;
struct DataA104db10;

struct PtrA104db10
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
    virtual std::uint64_t Vfunc15();  // 15

};

struct DataA104db10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

void Callee1058cd0(std::uint64_t, std::uint8_t);  // callee at 0x1058cd0, declared only

// A partial view of the class that owns the function.
class Obj104db10
{
public:
    static void Function104db10(Obj104db10* a_arg0, DataA104db10* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrA104db10* unk20;  // 20
};
