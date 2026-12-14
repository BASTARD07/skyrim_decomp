// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11ebb70, Obj11ebb70::Function11ebb70, a_arg1, Obj11ebb70::unk00, Obj11ebb70::unk04, DataA11ebb70, DataA11ebb70::Vfunc00, DataA11ebb70::Vfunc01, DataA11ebb70::Vfunc02, DataA11ebb70::Vfunc03, DataA11ebb70::Vfunc04, DataA11ebb70::Vfunc05, DataA11ebb70::Vfunc06, DataA11ebb70::Vfunc07, DataA11ebb70::Vfunc08, DataA11ebb70::Vfunc09, DataA11ebb70::Vfunc0A, DataA11ebb70::Vfunc0B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11ebb70
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(std::uint32_t);  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B(std::uint32_t);  // 0B

};

// A partial view of the class that owns the function.
class Obj11ebb70
{
public:
    void Function11ebb70(DataA11ebb70* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint16_t unk04;  // 04
};
