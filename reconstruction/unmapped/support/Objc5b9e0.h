// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5b9e0, Objc5b9e0::Functionc5b9e0, Calleec5a8f0, a_arg1, Objc5b9e0::unk00, Objc5b9e0::unk08, Objc5b9e0::unk10, PtrAc5b9e0, PtrAc5b9e0::unk00, PtrAc5b9e0::unk08, PtrAc5b9e0::unk10, PtrAc5b9e0::unk18, PtrAc5b9e0::unk20, PtrAc5b9e0::unk28, PtrAc5b9e0::unk30, PtrAc5b9e0::unk38, PtrAc5b9e0::unk40, PtrAc5b9e0::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5b9e0;

struct PtrAc5b9e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    void* unk48;  // 48
};

void Calleec5a8f0(std::uint64_t, void*);  // callee at 0xc5a8f0, declared only

// A partial view of the class that owns the function.
class Objc5b9e0
{
public:
    std::uint64_t Functionc5b9e0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc5b9e0* unk10;  // 10
};
