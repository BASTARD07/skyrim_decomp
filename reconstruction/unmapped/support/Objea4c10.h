// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objea4c10, Objea4c10::Functionea4c10, Calleeea47c0, a_arg1, PtrAea4c10, PtrAea4c10::unk00, PtrAea4c10::unk08, PtrAea4c10::unk10, PtrAea4c10::unk18, PtrAea4c10::unk20, PtrAea4c10::unk28, PtrAea4c10::unk30, PtrAea4c10::unk38, PtrAea4c10::unk40, PtrAea4c10::unk48, PtrAea4c10::unk50, PtrAea4c10::unk58, PtrAea4c10::unk60, PtrAea4c10::unk68, PtrAea4c10::unk70, PtrAea4c10::unk78, PtrAea4c10::unk80, PtrAea4c10::unk88, PtrAea4c10::unk90, PtrAea4c10::unk98, PtrAea4c10::unkA0, PtrAea4c10::unkA8, PtrAea4c10::unkB0, PtrAea4c10::unkB8, PtrAea4c10::unkC0, PtrAea4c10::unkC8, PtrAea4c10::unkD0, PtrAea4c10::unkD8, PtrAea4c10::unkE0, PtrAea4c10::unkE8, PtrAea4c10::unkF0, PtrAea4c10::unkF8, PtrAea4c10::unk100, PtrAea4c10::unk108, PtrAea4c10::unk110, PtrAea4c10::unk118, PtrAea4c10::unk120, PtrAea4c10::unk128: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objea4c10;
struct PtrAea4c10;

struct PtrAea4c10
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
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint32_t unk128;  // 128
};

PtrAea4c10* Calleeea47c0(Objea4c10*, std::uint32_t);  // callee at 0xea47c0, declared only

// A partial view of the class that owns the function.
class Objea4c10
{
public:
    std::uint32_t Functionea4c10(std::uint32_t a_arg1);
};
