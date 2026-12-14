// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje776a0, Obje776a0::Functione776a0, Obje776a0::unk00, Obje776a0::unk08, Obje776a0::unk10, Obje776a0::unk18, Obje776a0::unk20, Obje776a0::unk28, Obje776a0::unk30, Obje776a0::unk38, PtrAe776a0, PtrAe776a0::unk00, PtrAe776a0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe776a0;

struct PtrAe776a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Obje776a0
{
public:
    bool Functione776a0() const;

    PtrAe776a0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
