// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj161ff40, Obj161ff40::Function161ff40, Obj161ff40::unk00, Obj161ff40::unk08, Obj161ff40::unk10, Obj161ff40::unk18, Obj161ff40::unk20, Obj161ff40::unk28, Obj161ff40::unk30, Obj161ff40::unk38, Obj161ff40::unk40, Obj161ff40::unk48, Obj161ff40::unk50, Obj161ff40::unk58, Obj161ff40::unk60, Obj161ff40::unk68, Obj161ff40::unk70, Obj161ff40::unk78, Obj161ff40::unk80, Obj161ff40::unk88, Obj161ff40::unk90, PtrA161ff40, PtrA161ff40::Vfunc00, PtrA161ff40::Vfunc01, PtrA161ff40::Vfunc02, PtrB161ff40, PtrB161ff40::Vfunc00, PtrB161ff40::Vfunc01, PtrB161ff40::Vfunc02, PtrC161ff40, PtrC161ff40::Vfunc00, PtrC161ff40::Vfunc01, PtrC161ff40::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA161ff40;
struct PtrB161ff40;
struct PtrC161ff40;

struct PtrA161ff40
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrB161ff40
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrC161ff40
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

// A partial view of the class that owns the function.
class Obj161ff40
{
public:
    void Function161ff40();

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
    PtrC161ff40* unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    PtrA161ff40* unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    PtrB161ff40* unk90;  // 90
};
