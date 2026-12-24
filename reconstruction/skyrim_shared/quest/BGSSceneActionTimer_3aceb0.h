// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneAction, BGSSceneActionTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with their virtual functions, parameters and members
#pragma once
#include "unmapped/support/TESGlobal_3409a0.h"

class BGSLoadGameBuffer;

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                     // 00
    virtual bool LoadSceneAction(TESFile* a_mod);  // 01

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint8_t unk14;        // 14
    std::uint8_t unk15;        // 15
    std::uint16_t unk16;       // 16
    std::uint32_t index;       // 18
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

class BGSSceneActionTimer : public BGSSceneAction
{
public:
    ~BGSSceneActionTimer() override;               // 00
    bool LoadSceneAction(TESFile* a_mod) override;  // 01

    float timerSeconds;   // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(BGSSceneActionTimer) == 0x30, "BGSSceneActionTimer size");
