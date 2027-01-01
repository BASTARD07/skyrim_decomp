// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: partial reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function74c560, TESBoundObject, weaponFlags, ammoFlags: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../../../reconstruction/skyrim_shared/refs/TESObjectREFR_2e6f30.h"

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unknown20[0xF8];  // 20
    std::uint8_t ammoFlags;        // 118
    std::uint8_t unknown119[0x85]; // 119
    std::uint8_t weaponFlags;      // 19E
};
static_assert(offsetof(TESBoundObject, ammoFlags) == 0x118, "ammo flags offset");
static_assert(offsetof(TESBoundObject, weaponFlags) == 0x19E, "weapon flags offset");

void Functionce0970(void* a_out);

class PlayerCharacter : public TESObjectREFR
{
public:
    void Function74c560(TESObjectREFR* a_ref, int a_count, bool a_flag4, bool a_flag5);
};
