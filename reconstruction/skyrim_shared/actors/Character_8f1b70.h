// Source exposure: mixed (community headers, CrashLogger PDB names, Fallout 4 symbols and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character: GUESS(low); the class is the placeholder owner
// Character::Interpolate: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb); the three-argument function belongs to CombatAIFormulas in the PDB
// Character::Interpolate: CRASHLOGGER_PDB(59818@2026.10.24); the four-argument overload interpolates between three points
// Character::Function8f1b90, Character::Function6c8000: GUESS(low)
// Character::Function8f1e00, Character::Function8f1ec0, Character::Function8f2090, Character::Function8f2310: GUESS(low)
// Character::Function8f2340, Character::Function8f23b0, Character::Function8f2420, Character::Function8f2490: GUESS(low)
// Values6c8000, unk00, unk70, unk88, unk94: GUESS(low)
// Values6c8000::value68, Values6c8000::value6C, Values6c8000::value7C, Values6c8000::value80, Values6c8000::value84, Values6c8000::value90, Values6c8000::value98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Values6c8000
{
    std::uint8_t unk00[0x68];
    float value68;
    float value6C;
    std::uint8_t unk70[0xC];
    float value7C;
    float value80;
    float value84;
    std::uint8_t unk88[8];
    float value90;
    std::uint8_t unk94[4];
    float value98;
};
static_assert(offsetof(Values6c8000, value68) == 0x68, "Values6c8000::value68 offset");
static_assert(offsetof(Values6c8000, value6C) == 0x6C, "Values6c8000::value6C offset");
static_assert(offsetof(Values6c8000, value7C) == 0x7C, "Values6c8000::value7C offset");
static_assert(offsetof(Values6c8000, value80) == 0x80, "Values6c8000::value80 offset");
static_assert(offsetof(Values6c8000, value84) == 0x84, "Values6c8000::value84 offset");
static_assert(offsetof(Values6c8000, value90) == 0x90, "Values6c8000::value90 offset");
static_assert(offsetof(Values6c8000, value98) == 0x98, "Values6c8000::value98 offset");

class Character
{
public:
    static float Interpolate(float a_t, float a_from, float a_to);  // compared: 0x8f1b70
    static float Interpolate(float a_t, float a_low, float a_mid, float a_high);  // compared: 0x8f1bd0
    static float Function8f1b90(float a_value, float a_lo, float a_hi, float a_from, float a_to);  // compared: 0x8f1b90
    static Values6c8000* Function6c8000();
    static float Function8f1e00();  // compared: 0x8f1e00
    static float Function8f1ec0();  // compared: 0x8f1ec0
    static float Function8f2090();  // compared: 0x8f2090
    static float Function8f2310();  // compared: 0x8f2310
    static float Function8f2340();  // compared: 0x8f2340
    static float Function8f23b0();  // compared: 0x8f23b0
    static float Function8f2420();  // compared: 0x8f2420
    static float Function8f2490();  // compared: 0x8f2490
};
