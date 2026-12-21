// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// sub_140739080: CRASHLOGGER_PDB(59818@2026.10.24)
// Explosion, unk40, unkBC, unk118, unk13C, TypeHolder, type190, SubObj, Slot01, Function420210, Function41e900, Function7e59f0, ResultHolder, sub: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum Type190Enum : std::int32_t
{
};

struct TypeHolder
{
    std::uint8_t unk00[0x190];        // 00
    Type190Enum type190;              // 190
};

class SubObj
{
public:
    virtual ~SubObj();                            // 00
    virtual float Slot01(std::int32_t a_type);    // 01
    float Function41e900(float a_value);
};

struct ResultHolder
{
    std::uint8_t unk00[0xB8];  // 00
    SubObj sub;                // B8
};

float Function420210(void* a_arg, float a_value);

class Explosion
{
public:
    virtual ~Explosion();
    float sub_140739080();
    ResultHolder* Function7e59f0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    void* unk40;                       // 40
    std::uint64_t unk48_q[14];
    std::uint32_t unkB8;
    float unkBC;                       // BC
    std::uint64_t unkC0_q[11];
    TypeHolder* unk118;                // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint32_t unk138;  // 138
    float unk13C;                      // 13C
};
static_assert(offsetof(Explosion, unk40) == 0x40, "unk40 position");
static_assert(offsetof(Explosion, unkBC) == 0xBC, "unkBC position");
static_assert(offsetof(Explosion, unk118) == 0x118, "unk118 position");
static_assert(offsetof(Explosion, unk13C) == 0x13C, "unk13C position");
static_assert(sizeof(Explosion) == 0x140, "Explosion size");
