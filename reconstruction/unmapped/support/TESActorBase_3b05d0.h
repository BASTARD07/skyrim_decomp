// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadBuffer3b05d0, TESForm1e5770, ActorData1ddaf0, SpellList1f2280, AIForm1defb0, FullName20d150, TESActorBase_3b05d0: GUESS(low) STANDIN
// HasChanged, a_bit, changeFlags, Function637b30, a_text, unk00, Function1e5770, a_buffer, Function1ddaf0, Function1f2280, Function1defb0, Function20d150, a_name, LoadGame, actorData, spells, ai, fullName, name, context: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"

#include <cstdint>

class LoadBuffer3b05d0
{
public:
    bool HasChanged(std::uint32_t a_bit) const { return (changeFlags >> a_bit) & 1; }

    void Function637b30(char* a_text);

    std::uint8_t unk00[0x40];   // 00
    std::uint32_t changeFlags;  // 40
};

class TESForm1e5770
{
public:
    void Function1e5770(LoadBuffer3b05d0* a_buffer);

    std::uint8_t unk00[0x30];  // 00
};

class ActorData1ddaf0
{
public:
    void Function1ddaf0(LoadBuffer3b05d0* a_buffer);

    std::uint8_t unk00[0x70];  // 00
};

class SpellList1f2280
{
public:
    void Function1f2280(LoadBuffer3b05d0* a_buffer);

    std::uint8_t unk00[0x10];  // 00
};

class AIForm1defb0
{
public:
    void Function1defb0(LoadBuffer3b05d0* a_buffer);

    std::uint8_t unk00[0x30];  // 00
};

class FullName20d150
{
public:
    void Function20d150(const char* a_name);

    void* unk00;  // 00
};

class TESActorBase_3b05d0 : public TESForm1e5770
{
public:
    void LoadGame(LoadBuffer3b05d0* a_buffer);

    ActorData1ddaf0 actorData;  // 30
    SpellList1f2280 spells;     // A0
    AIForm1defb0 ai;            // B0
    FullName20d150 fullName;    // E0
};
