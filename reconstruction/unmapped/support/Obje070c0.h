// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje070c0, Obje070c0::Functione070c0, Obje070c0::unk00, Obje070c0::unk08, Obje070c0::unk10, Obje070c0::unk18, Obje070c0::unk20, PtrAe070c0, PtrAe070c0::unk00, PtrAe070c0::unk08, PtrAe070c0::unk10, PtrAe070c0::unk18, PtrAe070c0::unk20, PtrAe070c0::unk28, PtrAe070c0::unk30, PtrAe070c0::unk38, PtrAe070c0::unk40, PtrAe070c0::unk48, PtrAe070c0::unk50, PtrAe070c0::unk58, PtrAe070c0::unk60, PtrAe070c0::unk68, PtrAe070c0::unk70, PtrAe070c0::unk78, PtrAe070c0::unk80, PtrAe070c0::unk88, PtrAe070c0::unk90, PtrAe070c0::unk98, PtrAe070c0::unkA0, PtrAe070c0::unkA8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe070c0;

struct PtrAe070c0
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
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint32_t unkA8;  // A8
};

// A partial view of the class that owns the function.
class Obje070c0
{
public:
    bool Functione070c0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAe070c0* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
