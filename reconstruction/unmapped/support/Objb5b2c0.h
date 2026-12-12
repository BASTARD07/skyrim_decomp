// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5b2c0, Objb5b2c0::Functionb5b2c0, Calleeb58b50, Calleeb7c220, Calleeb58b80, a_arg1, a_arg2, Objb5b2c0::unk00, Objb5b2c0::unk08, Objb5b2c0::unk10, Objb5b2c0::unk18, Objb5b2c0::unk20, Objb5b2c0::unk28, Objb5b2c0::unk30, Objb5b2c0::unk38, Objb5b2c0::unk40, Objb5b2c0::unk48, Objb5b2c0::unk50, Objb5b2c0::unk58, Objb5b2c0::unk60, Objb5b2c0::unk68, Objb5b2c0::unk70, Objb5b2c0::unk78, PtrAb5b2c0, PtrAb5b2c0::Vfunc00, PtrAb5b2c0::Vfunc01, PtrAb5b2c0::Vfunc02, PtrAb5b2c0::Vfunc03, PtrAb5b2c0::Vfunc04, PtrAb5b2c0::Vfunc05, PtrAb5b2c0::Vfunc06, PtrAb5b2c0::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb5b2c0;
struct PtrAb5b2c0;

struct PtrAb5b2c0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07(std::uint64_t, float);  // 07

};

void Calleeb58b50();  // callee at 0xb58b50, declared only
void Calleeb7c220(Objb5b2c0*);  // callee at 0xb7c220, declared only
void Calleeb58b80(Objb5b2c0*);  // callee at 0xb58b80, declared only

// A partial view of the class that owns the function.
class Objb5b2c0
{
public:
    void Functionb5b2c0(std::uint64_t a_arg1, float a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAb5b2c0* unk10;  // 10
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
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
};
