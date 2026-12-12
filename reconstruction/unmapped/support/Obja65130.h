// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja65130, Obja65130::Functiona65130, Callee1c7d00, PtrAa65130, PtrAa65130::unk00, PtrAa65130::unk08, PtrAa65130::unk10, PtrAa65130::unk18, PtrAa65130::unk20, PtrAa65130::unk28, PtrAa65130::unk30, PtrAa65130::unk38, PtrAa65130::unk40, PtrAa65130::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAa65130;

struct PtrAa65130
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
    std::uint64_t unk48;  // 48
};

PtrAa65130* Callee1c7d00();  // callee at 0x1c7d00, declared only

// A partial view of the class that owns the function.
class Obja65130
{
public:
    std::uint64_t Functiona65130();
};
