// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function105a8a0, Vec4_105a8a0, Part_105a8a0, Base00_105a8a0, Base20_105a8a0, Body_105a8a0: GUESS(low)
// Owner_105a8a0, Snapshot_105a8a0, BaseCopy_105a8a0, GetValF0_105a8a0, GetValF4_105a8a0: GUESS(low)
// a_owner, a_out, a_dst, a_half: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4_105a8a0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Vec4_105a8a0) == 0x10, "Vec4_105a8a0 size");

struct Part_105a8a0
{
    virtual void VFunc00() = 0;
    virtual void VFunc01() = 0;
    virtual void VFunc02() = 0;
    virtual void VFunc03() = 0;
    virtual void VFunc04() = 0;
    virtual void FillSub90(void* a_dst) = 0;  // 0x28

    std::uint8_t unk08[0x98];  // 08
    Vec4_105a8a0 vecA0;        // A0
    std::uint8_t unkB0[0x14];  // B0
    std::int16_t halfC4;       // C4
    std::int16_t halfC6;       // C6

    float GetFloatD0();  // rva: 0xb4f4b0
};
static_assert(offsetof(Part_105a8a0, vecA0) == 0xA0, "vecA0 offset");
static_assert(offsetof(Part_105a8a0, halfC4) == 0xC4, "halfC4 offset");
static_assert(offsetof(Part_105a8a0, halfC6) == 0xC6, "halfC6 offset");

struct Base00_105a8a0
{
    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Base00_105a8a0) == 0x20, "Base00_105a8a0 size");

struct Base20_105a8a0
{
    std::uint64_t unk00;  // 00
};

struct Body_105a8a0 : Base00_105a8a0, Base20_105a8a0
{
    void          CopySub30(void* a_dst);  // rva: 0xb4cbd0
    Part_105a8a0* GetPart();               // rva: 0xb4d460
};

struct Owner_105a8a0
{
    std::uint8_t  unk00[0x10];  // 00
    Body_105a8a0* body;         // 10
};
static_assert(offsetof(Owner_105a8a0, body) == 0x10, "body offset");

struct Snapshot_105a8a0
{
    std::uint8_t unk00[0x30];  // 00
    std::uint8_t sub30[0x60];  // 30
    std::uint8_t sub90[0x30];  // 90
    Vec4_105a8a0 vecC0;        // C0
    float        fieldD0;      // D0
    float        fieldD4;      // D4
    float        fieldD8;      // D8
    std::uint8_t unkDC[0x14];  // DC
    float        fieldF0;      // F0
    float        fieldF4;      // F4
};
static_assert(offsetof(Snapshot_105a8a0, sub30) == 0x30, "sub30 offset");
static_assert(offsetof(Snapshot_105a8a0, sub90) == 0x90, "sub90 offset");
static_assert(offsetof(Snapshot_105a8a0, vecC0) == 0xC0, "vecC0 offset");
static_assert(offsetof(Snapshot_105a8a0, fieldD0) == 0xD0, "fieldD0 offset");
static_assert(offsetof(Snapshot_105a8a0, fieldF0) == 0xF0, "fieldF0 offset");

extern void  BaseCopy_105a8a0(Owner_105a8a0* a_owner, Snapshot_105a8a0* a_out);  // rva: 0x10484b0
extern float GetValF0_105a8a0(Owner_105a8a0* a_owner);                           // rva: 0x105ca70
extern float GetValF4_105a8a0(Owner_105a8a0* a_owner);                           // rva: 0x105ca20

void Function105a8a0(Owner_105a8a0* a_owner, Snapshot_105a8a0* a_out);  // compared: 0x105a8a0
