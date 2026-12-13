// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje6fe90, Obje6fe90::Functione6fe90, a_arg1, Member0_e6fe90, Member0_e6fe90::unk00, Member0_e6fe90::unk08, Member0_e6fe90::unk10, PtrAe6fe90, PtrAe6fe90::unk90, Calleee73970, Calleee9f4c0, Obje6fe90::unk58, PtrAe6fe90::unk00, PtrAe6fe90::unk08, PtrAe6fe90::unk10, PtrAe6fe90::unk18, PtrAe6fe90::unk20, PtrAe6fe90::unk28, PtrAe6fe90::unk30, PtrAe6fe90::unk38, PtrAe6fe90::unk40, PtrAe6fe90::unk48, PtrAe6fe90::unk50, PtrAe6fe90::unk58, PtrAe6fe90::unk60, PtrAe6fe90::unk68, PtrAe6fe90::unk70, PtrAe6fe90::unk78, PtrAe6fe90::unk80, PtrAe6fe90::unk88, Obje6fe90::unk00, Obje6fe90::unk08, Obje6fe90::unk10, Obje6fe90::unk18, Obje6fe90::unk20, Obje6fe90::unk28, Obje6fe90::unk30, Obje6fe90::unk38, Obje6fe90::unk40, Obje6fe90::unk48, Obje6fe90::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e6fe90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct PtrAe6fe90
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
    Member0_e6fe90 unk90;  // 90
};

void Calleee73970(PtrAe6fe90*);  // callee at 0xe73970, declared only
void Calleee9f4c0(Member0_e6fe90*, std::uint64_t);  // callee at 0xe9f4c0, declared only

// A partial view of the class that owns the function.
class Obje6fe90
{
public:
    void Functione6fe90(std::uint64_t a_arg1);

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
    PtrAe6fe90* unk58;  // 58
};
