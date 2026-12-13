// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5ad50, Objc5ad50::Functionc5ad50, a_arg1, Objc5ad50::unk00, PtrAc5ad50, PtrAc5ad50::Vfunc00, PtrAc5ad50::Vfunc01, PtrAc5ad50::Vfunc02, PtrAc5ad50::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5ad50;

struct PtrAc5ad50
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03

};

// A partial view of the class that owns the function.
class Objc5ad50
{
public:
    std::uint64_t Functionc5ad50(std::uint64_t a_arg1);

    PtrAc5ad50* unk00;  // 00
};
