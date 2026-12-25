// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString24a2a0, ActorValueOwner24a2a0, Actor24a2a0, PlayerCharacter24a2a0, MiscStat24a2a0: GUESS(low) STANDIN
// a_other, Functioneb1040, Functioneb1100, data, Unk_01, Unk_02, GetBaseActorValue, a_value, unk00, valueOwner, Function24a2a0, a_unk1, name, unk08, g_player31df300: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString24a2a0
{
public:
    BSFixedString24a2a0(const BSFixedString24a2a0& a_other) { Functioneb1040(a_other); }
    ~BSFixedString24a2a0() { Functioneb1100(); }

    void Functioneb1040(const BSFixedString24a2a0& a_other);
    // noexcept: a guess; the callers keep no state for a release that throws
    void Functioneb1100() noexcept;

    const char* data;  // 00
};

class ActorValueOwner24a2a0
{
public:
    virtual ~ActorValueOwner24a2a0();                        // 00
    virtual void Unk_01();                                   // 01
    virtual void Unk_02();                                   // 02
    virtual float GetBaseActorValue(std::uint32_t a_value);  // 03
};

class Actor24a2a0
{
public:
    std::uint8_t unk00[0xB8];          // 00
    ActorValueOwner24a2a0 valueOwner;  // B8
};

class PlayerCharacter24a2a0 : public Actor24a2a0
{
};

// guess: a number of the statistics page, found by its name; the function counts one more and gives the new number.
class MiscStat24a2a0
{
public:
    int Function24a2a0(bool a_unk1);

    BSFixedString24a2a0 name;  // 00
    std::uint64_t unk08;       // 08
};

extern PlayerCharacter24a2a0* g_player31df300;
