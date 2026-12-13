// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5b1e0, Objb5b1e0::Functionb5b1e0, Objb5b1e0::Calleeb58b50, Objb5b1e0::Calleeb58b80, Objb5b1e0::unk00, Objb5b1e0::unk08, Objb5b1e0::unk10, PtrAb5b1e0, PtrAb5b1e0::Vfunc00, PtrAb5b1e0::Vfunc01, PtrAb5b1e0::Vfunc02, PtrAb5b1e0::Vfunc03, PtrAb5b1e0::Vfunc04, PtrAb5b1e0::Vfunc05, PtrAb5b1e0::Vfunc06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb5b1e0;
struct PtrAb5b1e0;

struct PtrAb5b1e0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual std::uint32_t Vfunc06();  // 06

};


// A partial view of the class that owns the function.
class Objb5b1e0
{
public:
    std::uint32_t Functionb5b1e0();
    // Called on this object, as the matched callees at 0xb58b50 and 0xb58b80 are member functions; both are
    // declared only.
    void Calleeb58b50();
    void Calleeb58b80();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAb5b1e0* unk10;  // 10
};
