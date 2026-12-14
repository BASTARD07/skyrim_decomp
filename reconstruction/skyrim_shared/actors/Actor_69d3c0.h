// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::Function69d3c0: GUESS(low)
// ExtraList70, ExtraList70::Function171100, FactionEntry, FactionEntry::Function185c50, Sub30, Sub30::Function1dd650, objectReference, extraList70: GUESS(low); the offsets are measured from the listing
#pragma once

#include <cstdint>
#include <cstddef>

struct FactionEntry
{
    std::uint8_t pad00[0x28];
    bool Function185c50(void* a_arg, std::int32_t* a_out);  // callee at 0x185c50
};

struct ExtraList70
{
    FactionEntry* Function171100();  // callee at 0x171100
};

struct Sub30
{
    char Function1dd650(void* a_arg, bool a_flag);  // callee at 0x1dd650
};

struct BaseActor
{
    std::uint8_t pad00[0x30];
    Sub30 sub30;  // 30
};

class Actor
{
public:
    std::int32_t Function69d3c0(void* a_arg, bool a_flag);  // compared: 0x69d3c0

    std::uint8_t pad00[0x40];
    BaseActor* objectReference;  // 40
    std::uint8_t pad48[0x28];
    ExtraList70 extraList70;  // 70
};
static_assert(offsetof(Actor, objectReference) == 0x40, "objectReference offset");
static_assert(offsetof(Actor, extraList70) == 0x70, "extraList70 offset");
