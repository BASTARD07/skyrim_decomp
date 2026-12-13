// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb58c40, Objb58c40::Functionb58c40, Member0_b58c40, Calleeaa9690, Member1_b58c40, Calleeaa96a0, a_arg1, Objb58c40::unk00, Objb58c40::unk08, Objb58c40::unk10, Objb58c40::unk18, Objb58c40::unk20, Objb58c40::unk28, Objb58c40::unk30, Objb58c40::unk38, Objb58c40::unk40, Objb58c40::unk48, Objb58c40::unk50, Objb58c40::unk58, Objb58c40::unk60, Objb58c40::unk68, Objb58c40::unk70, Objb58c40::unk78, Objb58c40::unk80, Objb58c40::unk88, Objb58c40::unk90, Objb58c40::unk98, Objb58c40::unkA0, Objb58c40::unkA8, Objb58c40::unkB0, Objb58c40::unkB8, Objb58c40::unkC0, Objb58c40::unkC8, Objb58c40::unkD0, Objb58c40::unkD8, Objb58c40::unkE0, Objb58c40::unkE8, Objb58c40::unkF0, Objb58c40::unkF8, Objb58c40::unk100, Objb58c40::unk108, Objb58c40::unk110, Objb58c40::unk114, PtrAb58c40, PtrAb58c40::unk00, PtrAb58c40::unk08, PtrAb58c40::unk10, PtrAb58c40::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb58c40;

struct Member0_b58c40
{
};

struct Member1_b58c40
{
};

struct PtrAb58c40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_b58c40 unk18;  // 18
};

void Calleeaa9690(void*);  // callee at 0xaa9690, declared only
void Calleeaa96a0(void*);  // callee at 0xaa96a0, declared only

// A partial view of the class that owns the function.
class Objb58c40
{
public:
    void Functionb58c40(std::uint32_t a_arg1);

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
    PtrAb58c40* unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint32_t unk110;  // 110
    Member0_b58c40 unk114;  // 114
};
