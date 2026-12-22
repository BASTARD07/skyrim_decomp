// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Forwarder15bf5d0, Target15bf5d0, Forwarder15c6ca0, Target15c6ca0, Forwarder15ce660, Target15ce660, Forwarder15ebec0, Target15ebec0, Forwarder15edf20, Target15edf20, Forwarder15f1e70, Target15f1e70, Forwarder1608e10, Target1608e10, Forwarder1609350, Target1609350: GUESS(low) STANDIN; each class holds functions that lie together and use the same member
// Forward15bf5d0, Forward15c6ca0, Forward15c6cc0, Forward15ce660, Forward15ebec0, Forward15edf20, Forward15edf30, Forward15f1e70, Forward1608e10, Forward1609350, Function131400, Function15e3c30, Function15ea1c0, Function15ea640, Function15ea740, Function15f1da0, Function1608c20, Function1615e40, Function1616190: GUESS(low); named after their address, or the offset they return
// unk00, unk08, unk10, unk100, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8: GUESS(low); named by offset
#pragma once

#include <cstdint>

struct Target15bf5d0
{
    void Function15e3c30();
};

class Forwarder15bf5d0
{
public:
    void Forward15bf5d0();

    std::uint8_t unk00[0xA0];  // 00
    Target15bf5d0* unkA0;  // A0
};

struct Target15c6ca0
{
    void Function15ea640();
    void Function15ea740();
};

class Forwarder15c6ca0
{
public:
    void Forward15c6ca0();
    void Forward15c6cc0();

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
    Target15c6ca0* unk100;  // 100
};

struct Target15ce660
{
    void Function15ea1c0();
};

class Forwarder15ce660
{
public:
    void Forward15ce660();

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
    Target15ce660* unk100;  // 100
};

struct Target15ebec0
{
    void Function15f1da0();
};

class Forwarder15ebec0
{
public:
    void Forward15ebec0();

    std::uint8_t unk00[0x60];  // 00
    Target15ebec0* unk60;  // 60
};

struct Target15edf20
{
    void Function1616190();
    void Function1615e40();
};

class Forwarder15edf20
{
public:
    void Forward15edf20();
    void Forward15edf30();

    std::uint8_t unk00[0x20];  // 00
    Target15edf20* unk20;  // 20
};

struct Target15f1e70
{
    void Function131400();
};

class Forwarder15f1e70
{
public:
    void Forward15f1e70();

    std::uint8_t unk00[0x78];  // 00
    Target15f1e70 unk78;  // 78
};

struct Target1608e10
{
    void Function131400();
};

class Forwarder1608e10
{
public:
    void Forward1608e10();

    std::uint8_t unk00[0x78];  // 00
    Target1608e10 unk78;  // 78
};

struct Target1609350
{
    void Function1608c20();
};

class Forwarder1609350
{
public:
    void Forward1609350();

    std::uint8_t unk00[0x70];  // 00
    Target1609350* unk70;  // 70
};
