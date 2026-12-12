// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1609260, Obj1609260::Function1609260, local, a_arg1, Obj1609260::unk00, Obj1609260::unk08, Obj1609260::unk10, Obj1609260::unk18, Obj1609260::unk20, Obj1609260::unk28, Obj1609260::unk30, Obj1609260::unk38, Obj1609260::unk40, Obj1609260::unk48, Obj1609260::unk50, Obj1609260::unk58, Obj1609260::unk60, Obj1609260::unk68, Local1609260, Value16_1609260, Local1609260::unk00, DataA1609260, DataA1609260::unk00, PtrB1609260, PtrB1609260::Vfunc00, PtrB1609260::Vfunc01, PtrB1609260::Vfunc02, PtrB1609260::Vfunc03, PtrB1609260::Vfunc04, PtrB1609260::Vfunc05, PtrB1609260::Vfunc06, PtrB1609260::Vfunc07, PtrB1609260::Vfunc08, Value16_1609260::unk00, Value16_1609260::unk04, Value16_1609260::unk08, Value16_1609260::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1609260;
struct DataA1609260;
struct PtrB1609260;

struct Value16_1609260
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Local1609260
{
    Value16_1609260 unk00;  // 00
};

struct DataA1609260
{
    Value16_1609260 unk00;  // 00
};

struct PtrB1609260
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08(Local1609260*);  // 08

};

// A partial view of the class that owns the function.
class Obj1609260
{
public:
    void Function1609260(DataA1609260* a_arg1);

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
    PtrB1609260* unk68;  // 68
};
