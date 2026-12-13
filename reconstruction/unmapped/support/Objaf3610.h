// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaf3610, Objaf3610::Functionaf3610, Calleeaf93c0, g_unkaf3610_0, Member0_af3610, Calleeaa6a60, a_arg1, Objaf3610::unk00, Objaf3610::unk08, Objaf3610::unk10, Objaf3610::unk18, Objaf3610::unk20, Objaf3610::unk28, Objaf3610::unk30, Objaf3610::unk38, Objaf3610::unk40, Objaf3610::unk48, Objaf3610::unk50, Objaf3610::unk58, Objaf3610::unk60, Objaf3610::unk68, Objaf3610::unk6C, Objaf3610::unk70, Objaf3610::unk74, Objaf3610::unk78, Objaf3610::unk7C, Objaf3610::unk80, Objaf3610::unk88, Objaf3610::unk90, Objaf3610::unk98, Objaf3610::unkA0, Objaf3610::unkA8, Objaf3610::unkB0, Objaf3610::unkB8, Objaf3610::unkC0, Objaf3610::unkC8, Objaf3610::unkD0, Objaf3610::unkD8, Objaf3610::unkE0, Objaf3610::unkE8, Objaf3610::unkF0, Objaf3610::unkF8, Objaf3610::unk100, Objaf3610::unk102, PtrAaf3610, PtrAaf3610::unk00, PtrBaf3610, PtrBaf3610::unk00, PtrBaf3610::unk08, PtrBaf3610::unk10, PtrBaf3610::unk18, PtrBaf3610::unk20, PtrBaf3610::unk28, PtrBaf3610::unk30, PtrBaf3610::unk38, PtrBaf3610::unk40, PtrBaf3610::unk48, PtrBaf3610::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAaf3610;
struct PtrBaf3610;

struct Member0_af3610
{
};

struct PtrAaf3610
{
    PtrBaf3610* unk00;  // 00
};

struct PtrBaf3610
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
    void* unk50;  // 50
};

extern Member0_af3610 g_unkaf3610_0;

void Calleeaf93c0(void*, std::uint64_t);  // callee at 0xaf93c0, declared only
void Calleeaa6a60(std::uint64_t, Member0_af3610*, std::int64_t, std::uint32_t);  // callee at 0xaa6a60, declared only

// A partial view of the class that owns the function.
class Objaf3610
{
public:
    void Functionaf3610(std::uint64_t a_arg1);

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
    std::uint32_t unk68;  // 68
    std::int32_t unk6C;  // 6C
    std::int32_t unk70;  // 70
    std::int32_t unk74;  // 74
    std::int32_t unk78;  // 78
    std::uint32_t unk7C;  // 7C
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    PtrAaf3610* unk90;  // 90
    std::uint64_t unk98;  // 98
    void* unkA0;  // A0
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
    std::uint16_t unk100;  // 100
    std::uint16_t unk102;  // 102
};
