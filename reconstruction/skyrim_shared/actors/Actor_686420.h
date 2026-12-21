// Source exposure: mixed (community declarations and the contributor-owned pack; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character, Character::StartDeferredKill: SYMBOLS(tesv-2013-map)
// TESObjectREFR, Actor, Actor::Function686420, Unk0F8, Unk0F8::Unk00, Unk0F8::Unk01, Unk0F8::unk137, Actor::unk0F8, Actor::unk204, Character::StopDeferredKill: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

// The object a character keeps at 0xF8: only the state byte and the two calls this unit makes are modelled.
class Unk0F8
{
public:
    void Unk00();
    void Unk01();

    std::uint8_t unk00[0x137];  // 00
    std::uint8_t unk137;  // 137
};
static_assert(offsetof(Unk0F8, unk137) == 0x137, "Unk0F8::unk137 offset");

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unknown20[0x78];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    void Function686420(bool a_flag);

    std::uint8_t unknown98[0x60];  // 98
    Unk0F8* unk0F8;  // F8
    std::uint8_t unk100[0x104];  // 100
    std::uint32_t unk204;  // 204
    std::uint8_t unk208[0xA8];  // 208
};
static_assert(offsetof(Actor, unk0F8) == 0xF8, "Actor::unk0F8 offset");
static_assert(offsetof(Actor, unk204) == 0x204, "Actor::unk204 offset");
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

class Character : public Actor
{
public:
    void StartDeferredKill(bool a_arg);
    void StopDeferredKill(bool a_arg);
};
