// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje79740, Obje79740::Functione79740, a_arg1, Obje79740::Vfunc00, Obje79740::Vfunc01, Obje79740::Vfunc02, Obje79740::Vfunc03, Obje79740::Vfunc04, Obje79740::Vfunc05, Obje79740::Vfunc06, Obje79740::Vfunc07, Obje79740::Vfunc08, Obje79740::Vfunc09, Obje79740::Vfunc0A, Obje79740::Vfunc0B, Obje79740::Vfunc0C, DataAe79740, DataAe79740::unk00, DataAe79740::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAe79740
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Obje79740
{
public:
    DataAe79740* Functione79740(DataAe79740* a_arg1);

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

};
