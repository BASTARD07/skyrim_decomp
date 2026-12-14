// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, PlayerCharacter, TESWorldSpace, singleton, unk10, unkC8, unkCC, unk54: GUESS(low); member offsets and callee prototypes read from the pinned listing.
#pragma once

#include <cstddef>
#include <cstdint>

class TESWorldSpace;

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    TESWorldSpace* GetWorldSpace() const;
};

class PlayerCharacter : public TESObjectREFR
{
public:
    static PlayerCharacter* singleton;

    std::uint8_t unk08[0x4C];  // 08
    std::uint8_t unk54[0x08];  // 54
};
static_assert(offsetof(PlayerCharacter, unk54) == 0x54, "player member offset");

class Actor : public TESObjectREFR
{
public:
    void Functiona02130(Actor* a_arg1, Actor* a_target, bool a_flag, bool a_arg4, bool a_arg5);
    bool EngagingInCombat() const;
    void* unk67ef20(void* a_arg1, bool a_arg2, bool a_arg3);
    void unk680f20(void* a_arg1, bool a_arg2, int a_arg3);

    std::uint8_t unk08[0x08];  // 08
    std::uint32_t unk10;      // 10
    std::uint8_t unk14[0xB4];  // 14
    std::uint32_t unkC8;      // C8
    std::uint32_t unkCC;      // CC
};
static_assert(offsetof(Actor, unk10) == 0x10, "actor 10 offset");
static_assert(offsetof(Actor, unkC8) == 0xC8, "actor C8 offset");
static_assert(offsetof(Actor, unkCC) == 0xCC, "actor CC offset");
