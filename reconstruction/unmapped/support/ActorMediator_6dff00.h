// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ActorMediator, ActorMediator::sub_14063B060, Actor_6dff00, Helper3230a30_6dff00, Helper3230a40_6dff00, Helper31df410_6dff00, gObj3230a30, gObj3230a40, gObj31df410: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor_6dff00
{
    std::uint8_t unk00[0x58];   // 00
    std::uint32_t flagBit0 : 1; // 58
    std::uint32_t flagBit1 : 1; // 58
    std::uint32_t flagsRest : 30;
};
static_assert(sizeof(Actor_6dff00) == 0x5C, "Actor_6dff00 size");

struct Helper3230a30_6dff00
{
    bool Function6e1ca0();
    bool Function6e2110(Actor_6dff00* a_actor);
};

struct Helper3230a40_6dff00
{
    bool Function66f700(Actor_6dff00* a_actor);
};

struct Helper31df410_6dff00
{
    void Function54f980(Actor_6dff00* a_actor);
};

extern Helper3230a30_6dff00* gObj3230a30;
extern Helper3230a40_6dff00* gObj3230a40;
extern Helper31df410_6dff00* gObj31df410;

class ActorMediator
{
public:
    bool sub_14063B060(Actor_6dff00* a_actor);  // compared: 0x6dff00
};
