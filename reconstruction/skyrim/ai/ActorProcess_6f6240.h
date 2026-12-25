// Source exposure: mixed (community declarations; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess::Function6f6240, a_lipAnimation, a_actor: GUESS(low)
// HighProcessData, HighProcessData::unk3C0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, as in RE/H/HighProcessData.h; the listing uses unk3C0 as a float
// g_secondsSinceLastFrame3275608: GUESS(low); as in the merged unit skyrim/ai/DialoguePackage_7b91d0.h
// HighProcessData::unk000, kLipFramesPerSecond, count, frame, value, name: GUESS(low)
// Obj243ed0, Obj243ed0::GetValue: declared in unmapped/support/Obj243ed0.h
// ActorProcess, Actor: from skyrim_shared/refs/TESObjectREFR_69ff80.h; TESRace: from skyrim_shared/actors/TESRace_6f6240.h; ArrayItem: from bscore/BSTArrayIterator_1daec0.h; detail::BSFixedString: from bscore/BSFixedString_6f6240.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString_6f6240.h"
#include "bscore/BSTArrayIterator_1daec0.h"
#include "skyrim_shared/actors/TESRace_6f6240.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"
#include "unmapped/support/Obj243ed0.h"

extern float g_secondsSinceLastFrame3275608;  // rva: 0x3275608

constexpr float kLipFramesPerSecond = 30.0f;

// What only the actors nearest to the player have. Partial view.
class HighProcessData
{
public:
    std::uint64_t unk000[120];  // 000
    float         unk3C0;       // 3C0; guess: the seconds the lip animation has played
};
static_assert(offsetof(HighProcessData, unk3C0) == 0x3C0, "HighProcessData::unk3C0 offset");
