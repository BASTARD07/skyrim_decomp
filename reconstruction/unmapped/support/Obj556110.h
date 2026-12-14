// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj556110, Obj556110::Function556110, a_arg1, Obj556110::unk00, Obj556110::unk04, PtrA556110, PtrA556110::Vfunc00, PtrA556110::Vfunc01, PtrA556110::Vfunc02, PtrA556110::Vfunc03, PtrA556110::Vfunc04, PtrA556110::Vfunc05, PtrA556110::Vfunc06, PtrA556110::Vfunc07, PtrA556110::Vfunc08, DataA556110, DataA556110::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA556110;
struct DataA556110;

struct PtrA556110
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08(std::uint32_t);  // 08

};

struct DataA556110
{
    PtrA556110* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj556110
{
public:
    std::uint32_t Function556110(DataA556110* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint8_t unk04;  // 04
};
