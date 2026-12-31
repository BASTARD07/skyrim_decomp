// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, TESObjectREFR, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6794c0, AIProcess::Function725300, AIProcess::Function7253c0, AIProcess::Function725400, AIProcess::Function726fe0, AIProcess::Function71fec0, Function2f60c0, Function2ff520, RefHandle67f470, g_handle219e55c, value, unk00, unk137: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;
class Character;

struct RefHandle67f470
{
    std::uint32_t value;  // 00
};

extern RefHandle67f470 g_handle219e55c;

class AIProcess
{
public:
    RefHandle67f470* Function725300(RefHandle67f470* a_out);
    std::uint32_t    Function7253c0();
    bool             Function725400(Character* a_actor);
    void             Function726fe0(Character* a_actor, const RefHandle67f470& a_handle);
    void             Function71fec0(Character* a_actor);

    std::uint8_t unk00[0x137];  // 00
    std::uint8_t unk137;        // 137
};
static_assert(offsetof(AIProcess, unk137) == 0x137, "AIProcess::unk137 offset");

class Character
{
public:
    bool Function6794c0(TESObjectREFR* a_target);

    std::uint8_t unk00[0xF8];     // 00
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");

RefHandle67f470* Function2f60c0(TESObjectREFR* a_target, RefHandle67f470* a_out);
bool             Function2ff520(TESObjectREFR* a_target, std::uint32_t a_arg2, Character* a_actor, bool a_arg4, bool a_arg5);
