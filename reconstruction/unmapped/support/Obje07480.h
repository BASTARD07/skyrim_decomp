// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje07480, Obje07480::Functione07480, Member0_e07480, Calleee061b0, Calleee06be0, Obje07480::unk00, Obje07480::unk08, Obje07480::unk10, Obje07480::unk18, Obje07480::unk1C, Obje07480::unk20, Obje07480::unk28, Obje07480::unk30, Obje07480::unk38, Obje07480::unk40, Obje07480::unk48, Obje07480::unk50, Obje07480::unk58, Obje07480::unk60, Obje07480::unk61, Obje07480::unk62, Obje07480::unk64, Obje07480::unk68, PtrAe07480, PtrAe07480::unk00, PtrAe07480::unk08, PtrAe07480::unk10, PtrAe07480::unk18, PtrAe07480::unk20, PtrAe07480::unk28, PtrAe07480::unk30, PtrAe07480::unk38, PtrAe07480::unk40, PtrAe07480::unk48, PtrAe07480::unk50, PtrAe07480::unk58, PtrAe07480::unk60, PtrAe07480::unk68, PtrAe07480::unk70, PtrAe07480::unk78, PtrAe07480::unk80, PtrAe07480::unk88, PtrAe07480::unk90: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe07480;

struct Member0_e07480
{
};

struct PtrAe07480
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
};

void Calleee061b0(Member0_e07480*, std::uint32_t);  // callee at 0xe061b0, declared only
std::uint32_t Calleee06be0(PtrAe07480*, Member0_e07480*);  // callee at 0xe06be0, declared only

// A partial view of the class that owns the function.
class Obje07480
{
public:
    std::uint64_t Functione07480();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAe07480* unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    Member0_e07480 unk60;  // 60
    std::uint8_t unk61;  // 61
    std::uint16_t unk62;  // 62
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
};
