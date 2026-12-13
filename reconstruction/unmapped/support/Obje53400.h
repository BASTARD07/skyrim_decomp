// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje53400, Obje53400::Functione53400, Calleee41280, local, Obje53400::unk00, Obje53400::unk08, Obje53400::unk10, Obje53400::unk18, Obje53400::unk20, Obje53400::unk28, Obje53400::unk30, Obje53400::unk38, Obje53400::unk40, Obje53400::unk48, Obje53400::unk50, Obje53400::unk58, Obje53400::unk60, Locale53400, Locale53400::unk00, Locale53400::unk08, PtrAe53400, PtrAe53400::unk00, PtrAe53400::unk08, PtrBe53400, PtrBe53400::unk00, PtrBe53400::unk08, PtrBe53400::unk10, PtrBe53400::unk18, PtrBe53400::unk20, PtrBe53400::unk28, PtrBe53400::unk30, PtrBe53400::unk38, PtrBe53400::unk40, PtrBe53400::unk44, PtrCe53400, PtrCe53400::unk00, PtrCe53400::unk08, PtrCe53400::unk10, PtrDe53400, PtrDe53400::unk00, PtrDe53400::unk08, PtrDe53400::unk10, PtrDe53400::unk18, PtrDe53400::unk20, PtrDe53400::unk28, PtrDe53400::unk30, PtrDe53400::unk38, PtrDe53400::unk40, PtrDe53400::unk48, PtrDe53400::unk50, PtrDe53400::unk58, PtrDe53400::unk60, PtrDe53400::unk68, PtrDe53400::unk70, PtrDe53400::unk78, PtrDe53400::unk80, PtrDe53400::unk88, PtrDe53400::unk90, PtrDe53400::unk98, PtrDe53400::unkA0, PtrDe53400::unkA8, PtrDe53400::unkB0, PtrDe53400::unkB8, PtrDe53400::unkC0, PtrDe53400::unkC8, PtrDe53400::unkD0, PtrDe53400::unkD8, PtrDe53400::unkE0, PtrDe53400::unkE8, PtrDe53400::unkF0, PtrDe53400::unkF8, PtrDe53400::unk100, PtrDe53400::unk108, PtrDe53400::unk110, PtrDe53400::unk118, PtrDe53400::unk120, PtrDe53400::unk128, PtrDe53400::unk130, PtrDe53400::unk138, PtrDe53400::unk140, PtrDe53400::unk148, PtrDe53400::unk150, PtrDe53400::unk158, PtrDe53400::unk160, PtrDe53400::unk168, PtrDe53400::unk170, PtrDe53400::unk178, PtrDe53400::unk180, PtrDe53400::unk188, PtrDe53400::unk190, PtrDe53400::unk198, PtrDe53400::unk1A0, PtrDe53400::unk1A8, PtrDe53400::unk1B0, PtrDe53400::unk1B8, PtrDe53400::unk1C0, PtrDe53400::unk1C8, PtrEe53400, PtrEe53400::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Locale53400;
struct PtrAe53400;
struct PtrBe53400;
struct PtrCe53400;
struct PtrDe53400;
struct PtrEe53400;

struct Locale53400
{
    PtrAe53400* unk00;  // 00
    std::int64_t unk08;  // 08
};

struct PtrAe53400
{
    PtrEe53400* unk00;  // 00
    std::int32_t unk08;  // 08
};

struct PtrBe53400
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
    std::uint16_t unk44;  // 44
};

struct PtrCe53400
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrDe53400* unk10;  // 10
};

struct PtrDe53400
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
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
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint8_t unk1C8;  // 1C8
};

struct PtrEe53400
{
    PtrBe53400* unk00;  // 00
};

void Calleee41280(void*, Locale53400*, void*, std::uint32_t);  // callee at 0xe41280, declared only

// A partial view of the class that owns the function.
class Obje53400
{
public:
    void Functione53400();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrCe53400* unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    void* unk60;  // 60
};
