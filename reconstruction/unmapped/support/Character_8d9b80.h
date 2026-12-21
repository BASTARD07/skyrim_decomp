// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Character, Character::sub_14082D260: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState8d9b80, Entry8d9b80, g_table8d9b80, Function11d6ac0, actorState, value08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry8d9b80
{
    std::uint8_t unk00[0x08];
    float value08;
    float GetFloat() const { return value08; }
};
static_assert(offsetof(Entry8d9b80, value08) == 0x08, "Entry8d9b80::value08 offset");

extern Entry8d9b80* g_table8d9b80[];

class ActorState8d9b80
{
public:
    float Function11d6ac0(float a_value);
};

class Character
{
public:
    float sub_14082D260(std::int32_t a_index);

    std::uint8_t unk00[0xC0];
    ActorState8d9b80 actorState;
};
static_assert(offsetof(Character, actorState) == 0xC0, "Character::actorState offset");
