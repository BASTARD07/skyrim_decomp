// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj104dd10, Obj104dd10::Function104dd10, Callee108d720, Callee108d760, a_arg1, Obj104dd10::Vfunc00, Obj104dd10::Vfunc01, Obj104dd10::Vfunc02, Obj104dd10::Vfunc03, Obj104dd10::Vfunc04, Obj104dd10::Vfunc05, Obj104dd10::Vfunc06, Obj104dd10::Vfunc07, Obj104dd10::Vfunc08, Obj104dd10::Vfunc09, Obj104dd10::Vfunc0A, Obj104dd10::Vfunc0B, Obj104dd10::Vfunc0C, Obj104dd10::Vfunc0D, Obj104dd10::Vfunc0E, Obj104dd10::Vfunc0F, Obj104dd10::Vfunc10, Obj104dd10::Vfunc11, Obj104dd10::Vfunc12, Obj104dd10::Vfunc13, DataA104dd10, DataA104dd10::unk00, DataA104dd10::unk08, DataA104dd10::unk10, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA104dd10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

void Callee108d720(std::uint64_t);  // callee at 0x108d720, declared only
void Callee108d760(std::uint64_t);  // callee at 0x108d760, declared only

// A partial view of the class that owns the function.
class Obj104dd10
{
public:
    static void Function104dd10(Obj104dd10* a_arg0, DataA104dd10* a_arg1);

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
    virtual std::uint64_t Vfunc13();  // 13

};
