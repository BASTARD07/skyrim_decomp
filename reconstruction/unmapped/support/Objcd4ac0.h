// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcd4ac0, Objcd4ac0::Functioncd4ac0, Calleecca610, Calleeccd150, Objcd4ac0::unk00, PtrAcd4ac0, PtrAcd4ac0::Vfunc00, PtrAcd4ac0::Vfunc01, PtrAcd4ac0::Vfunc02, PtrAcd4ac0::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAcd4ac0;

struct PtrAcd4ac0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03

};

std::uint64_t Calleecca610();  // callee at 0xcca610, declared only
void Calleeccd150(std::uint64_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint64_t);  // callee at 0xccd150, declared only

// A partial view of the class that owns the function.
class Objcd4ac0
{
public:
    void Functioncd4ac0();

    PtrAcd4ac0* unk00;  // 00
};
