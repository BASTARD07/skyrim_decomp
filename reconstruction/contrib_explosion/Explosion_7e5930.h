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

    std::uint8_t unk08[0x38];          // 08
    void* unk40;                       // 40
    std::uint8_t unk48[0x74];          // 48
    float unkBC;                       // BC
    std::uint8_t unkC0[0x58];          // C0
    TypeHolder* unk118;                // 118
    std::uint8_t unk120[0x1C];         // 120
    float unk13C;                      // 13C
};
static_assert(offsetof(Explosion, unk40) == 0x40, "unk40 position");
static_assert(offsetof(Explosion, unkBC) == 0xBC, "unkBC position");
static_assert(offsetof(Explosion, unk118) == 0x118, "unk118 position");
static_assert(offsetof(Explosion, unk13C) == 0x13C, "unk13C position");
static_assert(sizeof(Explosion) == 0x140, "Explosion size");
