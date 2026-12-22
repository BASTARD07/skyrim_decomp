// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Forwarder6a2280, Target6a2280, Forwarder6cf3a0, Target6cf3a0, Forwarder7ec8a0, Target7ec8a0, Forwarder88b780, Target88b780, Forwarder8b79c0, Target8b79c0, Forwardera6a7e0, Targeta6a7e0, Forwarderab7720, Targetab7720, Forwarderb4b790, Targetb4b790, Forwarderb4b7a0, Targetb4b7a0, Forwarderb4b7b0, Targetb4b7b0, Forwarderb5c2f0, Targetb5c2f0, Forwarderca1e20, Targetca1e20, Forwardercdda60, Targetcdda60, Forwarderdf18d0, Targetdf18d0, Forwarderdf1cd0, Targetdf1cd0, Forwarderf09c60, Targetf09c60, Forwarderf3ec50, Targetf3ec50, Forwarder1065d00, Target1065d00, Forwarder10b96e0, Target10b96e0, Forwarder10b97a0, Target10b97a0: GUESS(low) STANDIN; each class holds functions that lie together and use the same member
// Forward1065d00, Forward10b96e0, Forward10b97a0, Forward6a2280, Forward6cf3a0, Forward6cf400, Forward7ec8a0, Forward88b780, Forward8b79c0, Forwarda6a7e0, Forwardab7720, Forwardb5c2f0, Forwardca1e20, Forwardcdda60, Forwarddf18d0, Forwarddf1cd0, Forwardf09c60, Forwardf3ec50, Function10c9330, Function2015f0, Function6ff530, Function727e30, Function727e70, Function736e90, Function86fd50, Functiona6cf60, Functionab1590, Functionb652d0, Functionb656a0, Functionb80270, Functionbfaae0, Functioncea510, Functiondf1820, Functiondf1c30, Functionf08430, Functionf4a610, Get100, Get110: GUESS(low); named after their address, or the offset they return
// unk00, unk04, unk08, unk10, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk18, unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk20, unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk238, unk240, unk248, unk250, unk258, unk260, unk268, unk270, unk278, unk28, unk280, unk288, unk290, unk298, unk2A0, unk2A8, unk2B0, unk2B8, unk2C0, unk2C8, unk2D0, unk2D8, unk2E0, unk2E8, unk2F0, unk2F8, unk30, unk300, unk308, unk310, unk318, unk320, unk328, unk330, unk338, unk340, unk348, unk350, unk358, unk360, unk368, unk370, unk378, unk38, unk380, unk388, unk390, unk398, unk3A0, unk3A8, unk3B0, unk3B8, unk3C0, unk3C8, unk3D0, unk3D8, unk3E0, unk3E8, unk3F0, unk3F8, unk40, unk400, unk408, unk410, unk418, unk420, unk428, unk430, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8: GUESS(low); named by offset
#pragma once

#include <cstdint>

struct Target6a2280
{
    std::int32_t Function6ff530();
};

class Forwarder6a2280
{
public:
    std::int32_t Forward6a2280();

    std::uint8_t unk00[0xF8];  // 00
    Target6a2280* unkF8;  // F8
};

struct Target6cf3a0
{
    void Function727e30();
    void Function727e70();
};

class Forwarder6cf3a0
{
public:
    void Forward6cf3a0();
    void Forward6cf400();

    std::uint8_t unk00[0xF8];  // 00
    Target6cf3a0* unkF8;  // F8
};

struct Target7ec8a0
{
    void Function2015f0();
};

class Forwarder7ec8a0
{
public:
    void Forward7ec8a0();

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
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    Target7ec8a0* unk1E0;  // 1E0
};

struct Target88b780
{
    void Function86fd50();
};

class Forwarder88b780
{
public:
    void Forward88b780();

    std::uint8_t unk00[0x4];  // 00
    Target88b780 unk04;  // 04
};

struct Target8b79c0
{
    void Function736e90();
};

class Forwarder8b79c0
{
public:
    void Forward8b79c0();

    std::uint8_t unk00[0x28];  // 00
    Target8b79c0 unk28;  // 28
};

struct Targeta6a7e0
{
    void Functiona6cf60();
};

class Forwardera6a7e0
{
public:
    void Forwarda6a7e0();

    std::uint8_t unk00[0x8];  // 00
    Targeta6a7e0* unk08;  // 08
};

struct Targetab7720
{
    std::int32_t Functionab1590();
};

class Forwarderab7720
{
public:
    std::int32_t Forwardab7720();

    std::uint8_t unk00[0x18];  // 00
    Targetab7720* unk18;  // 18
};

struct Targetb4b790
{
    std::uint8_t unk00;  // 00
};

class Forwarderb4b790
{
public:
    Targetb4b790* Get100();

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
    Targetb4b790 unk100;  // 100
};

struct Targetb4b7a0
{
    std::uint8_t unk00;  // 00
};

class Forwarderb4b7a0
{
public:
    Targetb4b7a0* Get100();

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
    Targetb4b7a0 unk100;  // 100
};

struct Targetb4b7b0
{
    std::uint8_t unk00;  // 00
};

class Forwarderb4b7b0
{
public:
    Targetb4b7b0* Get110();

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
    Targetb4b7b0 unk110;  // 110
};

struct Targetb5c2f0
{
    void Functionb80270();
};

class Forwarderb5c2f0
{
public:
    void Forwardb5c2f0();

    std::uint8_t unk00[0xE8];  // 00
    Targetb5c2f0* unkE8;  // E8
};

struct Targetca1e20
{
    void Functionbfaae0();
};

class Forwarderca1e20
{
public:
    void Forwardca1e20();

    std::uint8_t unk00[0x8];  // 00
    Targetca1e20 unk08;  // 08
};

struct Targetcdda60
{
    std::int32_t Functioncea510();
};

class Forwardercdda60
{
public:
    std::int32_t Forwardcdda60();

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
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint64_t unk258;  // 258
    std::uint64_t unk260;  // 260
    std::uint64_t unk268;  // 268
    std::uint64_t unk270;  // 270
    std::uint64_t unk278;  // 278
    std::uint64_t unk280;  // 280
    std::uint64_t unk288;  // 288
    std::uint64_t unk290;  // 290
    std::uint64_t unk298;  // 298
    std::uint64_t unk2A0;  // 2A0
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0;  // 2E0
    std::uint64_t unk2E8;  // 2E8
    std::uint64_t unk2F0;  // 2F0
    std::uint64_t unk2F8;  // 2F8
    std::uint64_t unk300;  // 300
    std::uint64_t unk308;  // 308
    std::uint64_t unk310;  // 310
    std::uint64_t unk318;  // 318
    std::uint64_t unk320;  // 320
    std::uint64_t unk328;  // 328
    std::uint64_t unk330;  // 330
    std::uint64_t unk338;  // 338
    std::uint64_t unk340;  // 340
    std::uint64_t unk348;  // 348
    std::uint64_t unk350;  // 350
    std::uint64_t unk358;  // 358
    std::uint64_t unk360;  // 360
    std::uint64_t unk368;  // 368
    std::uint64_t unk370;  // 370
    std::uint64_t unk378;  // 378
    std::uint64_t unk380;  // 380
    std::uint64_t unk388;  // 388
    std::uint64_t unk390;  // 390
    std::uint64_t unk398;  // 398
    std::uint64_t unk3A0;  // 3A0
    std::uint64_t unk3A8;  // 3A8
    std::uint64_t unk3B0;  // 3B0
    std::uint64_t unk3B8;  // 3B8
    std::uint64_t unk3C0;  // 3C0
    std::uint64_t unk3C8;  // 3C8
    std::uint64_t unk3D0;  // 3D0
    std::uint64_t unk3D8;  // 3D8
    std::uint64_t unk3E0;  // 3E0
    std::uint64_t unk3E8;  // 3E8
    std::uint64_t unk3F0;  // 3F0
    std::uint64_t unk3F8;  // 3F8
    std::uint64_t unk400;  // 400
    std::uint64_t unk408;  // 408
    std::uint64_t unk410;  // 410
    std::uint64_t unk418;  // 418
    std::uint64_t unk420;  // 420
    std::uint64_t unk428;  // 428
    Targetcdda60* unk430;  // 430
};

struct Targetdf18d0
{
    void Functiondf1820();
};

class Forwarderdf18d0
{
public:
    void Forwarddf18d0();

    std::uint8_t unk00[0x28];  // 00
    Targetdf18d0* unk28;  // 28
};

struct Targetdf1cd0
{
    void Functiondf1c30();
};

class Forwarderdf1cd0
{
public:
    void Forwarddf1cd0();

    std::uint8_t unk00[0x28];  // 00
    Targetdf1cd0* unk28;  // 28
};

struct Targetf09c60
{
    void Functionf08430();
};

class Forwarderf09c60
{
public:
    void Forwardf09c60();

    std::uint8_t unk00[0x18];  // 00
    Targetf09c60* unk18;  // 18
};

struct Targetf3ec50
{
    void Functionf4a610();
};

class Forwarderf3ec50
{
public:
    void Forwardf3ec50();

    std::uint8_t unk00[0x8];  // 00
    Targetf3ec50 unk08;  // 08
};

struct Target1065d00
{
    void Function10c9330();
};

class Forwarder1065d00
{
public:
    void Forward1065d00();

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
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint64_t unk258;  // 258
    std::uint64_t unk260;  // 260
    std::uint64_t unk268;  // 268
    Target1065d00* unk270;  // 270
};

struct Target10b96e0
{
    void Functionb652d0();
};

class Forwarder10b96e0
{
public:
    void Forward10b96e0();

    std::uint8_t unk00[0x8];  // 00
    Target10b96e0* unk08;  // 08
};

struct Target10b97a0
{
    void Functionb656a0();
};

class Forwarder10b97a0
{
public:
    void Forward10b97a0();

    std::uint8_t unk00[0x8];  // 00
    Target10b97a0* unk08;  // 08
};
