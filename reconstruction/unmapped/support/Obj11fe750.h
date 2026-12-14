// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11fe750, Obj11fe750::Function11fe750, a_arg1, Obj11fe750::unk00, Obj11fe750::unk04, Obj11fe750::unk08, Obj11fe750::unk0C, Obj11fe750::unk10, Obj11fe750::unk14, Obj11fe750::unk18, Obj11fe750::unk1C, Obj11fe750::unk20, DataA11fe750, DataA11fe750::Vfunc00, DataA11fe750::Vfunc01, DataA11fe750::Vfunc02, DataA11fe750::Vfunc03, DataA11fe750::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11fe750;

struct DataA11fe750
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04

};

// A partial view of the class that owns the function.
class Obj11fe750
{
public:
    void Function11fe750(DataA11fe750* a_arg1);

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
    float unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
