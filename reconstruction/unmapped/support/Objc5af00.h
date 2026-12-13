// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5af00, Objc5af00::Functionc5af00, a_arg1, Objc5af00::unk00, Objc5af00::unk08, PtrAc5af00, PtrAc5af00::Vfunc00, PtrAc5af00::Vfunc01, PtrAc5af00::Vfunc02, PtrAc5af00::Vfunc03, PtrAc5af00::Vfunc04, PtrAc5af00::Vfunc05, PtrAc5af00::Vfunc06, PtrAc5af00::Vfunc07, PtrAc5af00::Vfunc08, PtrAc5af00::Vfunc09, PtrAc5af00::Vfunc0A, PtrAc5af00::Vfunc0B, PtrAc5af00::Vfunc0C, PtrAc5af00::Vfunc0D, PtrAc5af00::Vfunc0E: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5af00;

struct PtrAc5af00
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
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E(std::uint32_t, float);  // 0E

};

// A partial view of the class that owns the function.
class Objc5af00
{
public:
    void Functionc5af00(float a_arg1);

    PtrAc5af00* unk00;  // 00
    std::uint32_t unk08;  // 08
};
