// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje52100, Obje52100::Functione52100, Member0_e52100, Calleee40870, Obje52100::unk00, Obje52100::unk08, Obje52100::unk10, Obje52100::unk18, Obje52100::unk20, Obje52100::unk28, PtrAe52100, PtrAe52100::unk00, PtrAe52100::unk08, PtrAe52100::unk10, PtrAe52100::unk18, PtrAe52100::unk20, PtrAe52100::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe52100;

struct Member0_e52100
{
};

struct PtrAe52100
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_e52100 unk28;  // 28
};

std::uint64_t Calleee40870(Member0_e52100*);  // callee at 0xe40870, declared only

// A partial view of the class that owns the function.
class Obje52100
{
public:
    bool Functione52100();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrAe52100* unk28;  // 28
};
