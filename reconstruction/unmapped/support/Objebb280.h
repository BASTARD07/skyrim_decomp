// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objebb280, Objebb280::Functionebb280, Objebb280::unk00, PtrAebb280, PtrAebb280::unk00, PtrAebb280::unk08, PtrAebb280::unk10, PtrAebb280::unk18, PtrAebb280::unk20, PtrAebb280::unk28, PtrAebb280::unk30, PtrAebb280::unk38, PtrAebb280::unk40, PtrAebb280::unk48, PtrAebb280::unk50, PtrAebb280::unk58, PtrAebb280::unk60, PtrAebb280::unk68, PtrAebb280::unk70, PtrAebb280::unk78, PtrAebb280::unk80, PtrAebb280::unk88, PtrAebb280::unk90, PtrAebb280::unk98, PtrAebb280::unkA0, PtrAebb280::unkA8, PtrAebb280::unkB0, PtrAebb280::unkB8, PtrAebb280::unkC0, PtrAebb280::unkC8, PtrAebb280::unkD0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAebb280;

struct PtrAebb280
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
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint32_t unkD0;  // D0
};

// A partial view of the class that owns the function.
class Objebb280
{
public:
    std::uint8_t Functionebb280() const;

    PtrAebb280* unk00;  // 00
};
