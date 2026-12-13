// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje53a80, Obje53a80::Functione53a80, Member0_e53a80, Calleee40870, a_arg1, Obje53a80::unk00, Obje53a80::unk08, Obje53a80::unk10, Obje53a80::unk18, Obje53a80::unk20, Obje53a80::unk28, PtrAe53a80, PtrAe53a80::unk00, PtrAe53a80::unk08, PtrAe53a80::unk10, PtrAe53a80::unk18, PtrAe53a80::unk20, PtrAe53a80::unk28, PtrAe53a80::unk29, PtrAe53a80::unk2A, PtrAe53a80::unk2C, PtrAe53a80::unk30, PtrAe53a80::unk38, PtrAe53a80::unk40, PtrAe53a80::unk48, PtrAe53a80::unk50, PtrAe53a80::unk58, PtrAe53a80::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe53a80;

struct Member0_e53a80
{
};

struct PtrAe53a80
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_e53a80 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};

std::uint64_t Calleee40870(Member0_e53a80*);  // callee at 0xe40870, declared only

// A partial view of the class that owns the function.
class Obje53a80
{
public:
    std::uint64_t Functione53a80(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrAe53a80* unk28;  // 28
};
