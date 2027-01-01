// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: partial reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function6827e0, g_player31df300, g_crimeManager3230778, Function6E9A80, Function6A2580: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../../../reconstruction/skyrim_shared/refs/TESObjectREFR_2e6f30.h"

class CrimeManager
{
public:
    std::uint8_t unknown00[0xBEC];  // 00
    std::uint8_t flags;             // BEC
};
static_assert(offsetof(CrimeManager, flags) == 0xBEC, "CrimeManager flags offset");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unknownA0[0x58];   // A0
    void* currentProcess;           // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor currentProcess offset");

class PlayerCharacter : public Actor
{
public:
    void Function6827e0(TESObjectREFR* a_ref, void* a_object, int a_count);
};

extern Actor* g_player31df300;             // data at 0x31df300
extern CrimeManager* g_crimeManager3230778; // data at 0x3230778
void* Function6E9A80(Actor* a_actor);       // callee at 0x6e9a80
void Function6A2580(Actor* a_actor, PlayerCharacter* a_player);  // callee at 0x6a2580
