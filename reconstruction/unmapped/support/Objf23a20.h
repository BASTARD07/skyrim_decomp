// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf23a20, Objf23a20::Functionf23a20, Calleef25ab0, Calleef23b00, a_arg1, Objf23a20::Vfunc00, Objf23a20::Vfunc01, Objf23a20::Vfunc02, Objf23a20::Vfunc03, Objf23a20::Vfunc04, Objf23a20::Vfunc05, Objf23a20::Vfunc06, Objf23a20::Vfunc07, Objf23a20::Vfunc08, Objf23a20::Vfunc09, Objf23a20::Vfunc0A, Objf23a20::Vfunc0B, Objf23a20::Vfunc0C, Objf23a20::Vfunc0D, Objf23a20::Vfunc0E, Objf23a20::Vfunc0F, Objf23a20::Vfunc10, Objf23a20::Vfunc11, Objf23a20::Vfunc12, Objf23a20::Vfunc13, Objf23a20::Vfunc14, Objf23a20::Vfunc15, Objf23a20::Vfunc16, Objf23a20::Vfunc17, Objf23a20::Vfunc18, Objf23a20::Vfunc19, Objf23a20::Vfunc1A, Objf23a20::Vfunc1B, Objf23a20::Vfunc1C, Objf23a20::Vfunc1D, Objf23a20::Vfunc1E, Objf23a20::Vfunc1F, Objf23a20::Vfunc20, Objf23a20::Vfunc21, Objf23a20::Vfunc22, Objf23a20::Vfunc23, Objf23a20::Vfunc24, Objf23a20::Vfunc25, Objf23a20::unk08, Objf23a20::unk10, Objf23a20::unk18, Objf23a20::unk20, Objf23a20::unk28, Objf23a20::unk30, DataAf23a20, DataAf23a20::unk00, DataAf23a20::unk08, DataAf23a20::unk0C, DataAf23a20::unk10, DataAf23a20::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objf23a20;

struct DataAf23a20
{
    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};

std::uint64_t Calleef25ab0(void*);  // callee at 0xf25ab0, declared only
void Calleef23b00(Objf23a20*, std::uint64_t);  // callee at 0xf23b00, declared only

// A partial view of the class that owns the function.
class Objf23a20
{
public:
    void Functionf23a20(DataAf23a20* a_arg1);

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
    virtual void Vfunc20();  // 20
    virtual void Vfunc21();  // 21
    virtual void Vfunc22();  // 22
    virtual void Vfunc23();  // 23
    virtual void Vfunc24();  // 24
    virtual void Vfunc25(void*);  // 25

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};
