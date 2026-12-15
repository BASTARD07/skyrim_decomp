// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, IsBit7, Function300ab0, Function2c4080, UnkBaseData, AIProcess, unk18, unk100, unk140, unk148, unk264, unk00, unk137, unk32, unk00, unkEC, Function6a0e40, Package6a0e40, unk1A: STANDIN GUESS(low)
// currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct UnkBaseData
{
    std::uint8_t unk00[0x32];  // 00
    std::uint8_t unk32;        // 32
};

class AIProcess
{
public:
    std::uint8_t unk00[0x137];  // 00
    std::uint8_t unk137;        // 137
};

class Package6a0e40
{
public:
    std::uint8_t unk00[0xEC];  // 00
    std::uint8_t unkEC;        // EC
};

class Character
{
public:
    bool Function6a0e40(std::uint32_t a_arg, bool a_flag);

    bool IsBit7() const { return (unk18 >> 7) & 1; }

    std::uint8_t   unk00[0x18];    // 00
    std::uint16_t  unk18;          // 18
    std::uint8_t   unk1A[0xDE];    // 1A
    AIProcess*     currentProcess; // F8
    std::uint8_t   unk100[0x40];   // 100
    Package6a0e40* unk140;         // 140
    std::uint8_t   unk148[0x11C];  // 148
    std::uint32_t  unk264;         // 264
};
static_assert(offsetof(Character, unk18) == 0x18, "Character::unk18 offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
static_assert(offsetof(Character, unk140) == 0x140, "Character::unk140 offset");
static_assert(offsetof(Character, unk264) == 0x264, "Character::unk264 offset");

UnkBaseData* Function300ab0(Character* a_actor);
bool         Function2c4080(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);
