// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj124b020, Obj124b020::Function124b020, Member0_124b020, Callee11ebbb0, local, a_arg1, Obj124b020::unk00, Obj124b020::unk04, Local124b020, Local124b020::unk00, DataA124b020, DataA124b020::Vfunc00, DataA124b020::Vfunc01, DataA124b020::Vfunc02, DataA124b020::Vfunc03, DataA124b020::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local124b020;
struct DataA124b020;

struct Member0_124b020
{
};

struct Local124b020
{
    std::uint32_t unk00;  // 00
};

struct DataA124b020
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(Local124b020*);  // 04

};

void Callee11ebbb0(Member0_124b020*, DataA124b020*);  // callee at 0x11ebbb0, declared only

// A partial view of the class that owns the function.
class Obj124b020
{
public:
    void Function124b020(DataA124b020* a_arg1);

    std::uint32_t unk00;  // 00
    Member0_124b020 unk04;  // 04
};
