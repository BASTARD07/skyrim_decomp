// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15c2c00, Obj15c2c00::Function15c2c00, a_arg1, Obj15c2c00::unk00, Obj15c2c00::unk08, Obj15c2c00::unk10, Obj15c2c00::unk18, Obj15c2c00::unk20, Obj15c2c00::unk28, Obj15c2c00::unk30, Obj15c2c00::unk38, Obj15c2c00::unk40, Obj15c2c00::unk48, Obj15c2c00::unk50, Obj15c2c00::unk58, Obj15c2c00::unk60, Obj15c2c00::unk68, PtrA15c2c00, PtrA15c2c00::Vfunc00, PtrA15c2c00::Vfunc01, PtrA15c2c00::Vfunc02, PtrA15c2c00::Vfunc03, PtrB15c2c00, PtrB15c2c00::Vfunc00, PtrB15c2c00::Vfunc01, PtrB15c2c00::Vfunc02, PtrB15c2c00::Vfunc03, PtrC15c2c00, PtrC15c2c00::Vfunc00, PtrC15c2c00::Vfunc01, PtrC15c2c00::Vfunc02, PtrC15c2c00::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA15c2c00;
struct PtrB15c2c00;
struct PtrC15c2c00;

struct PtrA15c2c00
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03

};

struct PtrB15c2c00
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(float);  // 03

};

struct PtrC15c2c00
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(float);  // 03

};

// A partial view of the class that owns the function.
class Obj15c2c00
{
public:
    void Function15c2c00(float a_arg1);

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
    PtrA15c2c00* unk58;  // 58
    PtrC15c2c00* unk60;  // 60
    PtrB15c2c00* unk68;  // 68
};
