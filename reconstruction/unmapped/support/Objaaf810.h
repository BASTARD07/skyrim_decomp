// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaaf810, Objaaf810::Functionaaf810, Objaaf810::unk00, Objaaf810::unk08, Objaaf810::unk10, PtrAaaf810, PtrAaaf810::unk00, PtrAaaf810::unk04, PtrAaaf810::unk08, PtrAaaf810::unk0C, PtrAaaf810::unk10, PtrAaaf810::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaaf810;

struct PtrAaaf810
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};

// A partial view of the class that owns the function.
class Objaaf810
{
public:
    std::uint32_t Functionaaf810() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAaaf810* unk10;  // 10
};
