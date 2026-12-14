// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja65170, Obja65170::Functiona65170, Callee1c7d00, PtrAa65170, PtrAa65170::unk00, PtrAa65170::unk08, PtrAa65170::unk10, PtrAa65170::unk18, PtrAa65170::unk20, PtrAa65170::unk28, PtrAa65170::unk30, PtrAa65170::unk38, PtrAa65170::unk40, PtrAa65170::unk48, PtrAa65170::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAa65170;

struct PtrAa65170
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
    std::uint64_t unk50;  // 50
};

PtrAa65170* Callee1c7d00();  // callee at 0x1c7d00, declared only

// A partial view of the class that owns the function.
class Obja65170
{
public:
    std::uint64_t Functiona65170();
};
