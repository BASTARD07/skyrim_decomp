// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWordOfPower, TESWordOfPower::Load, translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocalizedString: GUESS(low); the class name is the one in skyrim_shared/forms/BGSQuestObjective_39afb0.h, the community header has a BSFixedString here
// Function20d450: GUESS(low); as in skyrim_shared/world/TESRegionDataMap_251e10.h
#pragma once
#include "unmapped/support/TESGlobal_3409a0.h"

class BGSLocalizedString : public BSFixedString
{
public:
    void Function20d450(TESFile* a_mod);
};

class TESWordOfPower : public TESForm, public TESFullName
{
public:
    bool Load(TESFile* a_mod) override;  // 06

    BGSLocalizedString translation;  // 30
};
static_assert(offsetof(TESWordOfPower, translation) == 0x30, "TESWordOfPower::translation offset");
