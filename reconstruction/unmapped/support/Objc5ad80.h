// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5ad80, Objc5ad80::Functionc5ad80, a_arg1, Objc5ad80::unk00, PtrAc5ad80, PtrAc5ad80::Vfunc00, PtrAc5ad80::Vfunc01, PtrAc5ad80::Vfunc02, PtrAc5ad80::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5ad80;

struct PtrAc5ad80
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03

};

// A partial view of the class that owns the function.
class Objc5ad80
{
public:
    std::uint64_t Functionc5ad80(std::uint64_t a_arg1);

    PtrAc5ad80* unk00;  // 00
};
