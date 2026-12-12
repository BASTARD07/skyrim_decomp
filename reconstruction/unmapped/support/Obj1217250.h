// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1217250, Obj1217250::Function1217250, Member0_1217250, Callee11eb040, local, a_arg1, Obj1217250::unk00, Obj1217250::unk08, Obj1217250::unk10, Local1217250, Local1217250::unk00, DataA1217250, DataA1217250::Vfunc00, DataA1217250::Vfunc01, DataA1217250::Vfunc02, DataA1217250::Vfunc03, DataA1217250::Vfunc04, DataA1217250::Vfunc05, DataA1217250::Vfunc06, DataA1217250::Vfunc07, DataA1217250::Vfunc08, DataA1217250::Vfunc09, DataA1217250::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1217250;
struct DataA1217250;

struct Member0_1217250
{
};

struct Local1217250
{
    std::uint8_t unk00;  // 00
};

struct DataA1217250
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
    virtual void Vfunc0A(Local1217250*);  // 0A

};

void Callee11eb040(DataA1217250*, Member0_1217250*);  // callee at 0x11eb040, declared only

// A partial view of the class that owns the function.
class Obj1217250
{
public:
    void Function1217250(DataA1217250* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_1217250 unk10;  // 10
};
