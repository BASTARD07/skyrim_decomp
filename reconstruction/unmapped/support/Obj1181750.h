// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1181750, Obj1181750::Function1181750, Callee117f660, Obj1181750::unk00, Obj1181750::unk08, Obj1181750::unk10, Obj1181750::unk18, Obj1181750::unk20, PtrA1181750, PtrA1181750::Vfunc00, PtrA1181750::Vfunc01, PtrA1181750::Vfunc02, PtrA1181750::Vfunc03, PtrA1181750::Vfunc04, PtrA1181750::Vfunc05, PtrA1181750::Vfunc06, PtrA1181750::Vfunc07, PtrA1181750::Vfunc08, PtrA1181750::Vfunc09, PtrA1181750::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1181750;
struct PtrA1181750;

struct PtrA1181750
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
    virtual std::uint64_t Vfunc0A(std::uint32_t, std::uint32_t);  // 0A

};

void Callee117f660(std::uint64_t, Obj1181750*);  // callee at 0x117f660, declared only

// A partial view of the class that owns the function.
class Obj1181750
{
public:
    void Function1181750();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrA1181750* unk20;  // 20
};
