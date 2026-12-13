// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdd9760, Objdd9760::Functiondd9760, Calleed321a0, a_arg1, Objdd9760::Vfunc00, Objdd9760::Vfunc01, Objdd9760::Vfunc02, Objdd9760::Vfunc03, Objdd9760::Vfunc04, Objdd9760::Vfunc05, Objdd9760::Vfunc06, Objdd9760::Vfunc07, Objdd9760::Vfunc08, Objdd9760::Vfunc09, Objdd9760::Vfunc0A, Objdd9760::Vfunc0B, Objdd9760::Vfunc0C, Objdd9760::Vfunc0D, Objdd9760::Vfunc0E, Objdd9760::Vfunc0F, Objdd9760::Vfunc10, Objdd9760::Vfunc11, Objdd9760::Vfunc12, Objdd9760::Vfunc13, Objdd9760::Vfunc14, Objdd9760::Vfunc15, Objdd9760::Vfunc16, Objdd9760::Vfunc17, Objdd9760::Vfunc18, Objdd9760::Vfunc19, Objdd9760::Vfunc1A, Objdd9760::Vfunc1B, Objdd9760::Vfunc1C, Objdd9760::Vfunc1D, Objdd9760::Vfunc1E, Objdd9760::Vfunc1F, Objdd9760::Vfunc20, DataAdd9760, DataAdd9760::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdd9760;

struct DataAdd9760
{
    std::uint32_t unk00;  // 00
};

void Calleed321a0(Objdd9760*);  // callee at 0xd321a0, declared only

// A partial view of the class that owns the function.
class Objdd9760
{
public:
    void Functiondd9760(DataAdd9760* a_arg1);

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
    virtual void Vfunc1A();  // 1A
    virtual void Vfunc1B();  // 1B
    virtual void Vfunc1C();  // 1C
    virtual void Vfunc1D();  // 1D
    virtual void Vfunc1E();  // 1E
    virtual void Vfunc1F();  // 1F
    virtual void Vfunc20(DataAdd9760*);  // 20

};
