// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5b150, Objb5b150::Functionb5b150, Calleeb58b50, Calleeb58b80, a_arg1, Objb5b150::unk00, Objb5b150::unk08, Objb5b150::unk10, PtrAb5b150, PtrAb5b150::Vfunc00, PtrAb5b150::Vfunc01, PtrAb5b150::Vfunc02, PtrAb5b150::Vfunc03, PtrAb5b150::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb5b150;
struct PtrAb5b150;

struct PtrAb5b150
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint32_t Vfunc04(float);  // 04

};

void Calleeb58b50();  // callee at 0xb58b50, declared only
void Calleeb58b80(Objb5b150*);  // callee at 0xb58b80, declared only

// A partial view of the class that owns the function.
class Objb5b150
{
public:
    std::uint32_t Functionb5b150(float a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAb5b150* unk10;  // 10
};
