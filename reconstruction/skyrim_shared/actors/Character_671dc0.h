// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Draft: published near miss drafts/sse-steam-1-7-104/671dc0.cpp of this project, finished here
// Character, Actor, TESObjectREFR, ActionInput, BGSActionData, TESActionData, BGSAction, IAnimationGraphManagerHolder: EXE_RTTI
// ActionOutput, BGSActionData, TESActionData, Process, animEvent, targetAnimEvent, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/Actor_675110.h
// ActionInput, ACTIONPRIORITY: from the merged skyrim_shared/actors/ActionInput_675110.h, labelled there
// ActionInput::ActionInput, ActionInput::~ActionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function671dc0, ActionRequest671dc0, ActionRequest671dc0::target, ::raise, ::lower, TESObjectREFR::graphHolder, ::unk00, RaiseArgs671dc0, ::kind, ::quiet, LowerArgs671dc0, ::unk0, ::unk1: GUESS(low)
// IAnimationGraphManagerHolder::Function6b7b30, ::Function6b8080, ActionSource671dc0, ActionSource671dc0::Get, ::ready, ::action, ::unk000, ::unk398: GUESS(low)
// BGSActionData::~BGSActionData, BGSActionData::unk5C, ActionOutput::unk10, a_priority, a_source, a_action, a_target, a_request: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESObjectREFR;
class BGSAction;

#include "bscore/BSFixedString.h"
#include "skyrim_shared/actors/ActionInput_675110.h"

// The pair of animation event names an action carries.
struct ActionOutput
{
    ActionOutput();
    BSFixedString animEvent;
    BSFixedString targetAnimEvent;
    std::uint8_t  unk10[0x20];
};

// The action record: what is asked for, then what came of it.
class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    ~BGSActionData() override {}
    virtual bool Process();

    std::uint32_t flags;
    std::uint32_t unk5C;
};

// An action record that can be carried out.
class TESActionData : public BGSActionData
{
public:
    TESActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;
};

class ActionSource671dc0
{
public:
    static ActionSource671dc0* Get();

    // 000
    std::uint8_t unk000[0x390];
    // 390
    BGSAction* action;
    // 398
    std::uint8_t unk398[0x896];
    // C2E
    bool ready;
};
static_assert(0xC2E == offsetof(ActionSource671dc0, ready), "ready flag offset");

struct RaiseArgs671dc0
{
    std::uint32_t kind;
    bool          quiet;
};

struct LowerArgs671dc0
{
    bool unk0;
    bool unk1;
};

class IAnimationGraphManagerHolder
{
public:
    void Function6b7b30(const RaiseArgs671dc0& a_args);
    void Function6b8080(const LowerArgs671dc0& a_args);
};

struct ActionRequest671dc0
{
    // 00
    TESObjectREFR* target;
    // 08
    bool raise;
    // 09
    bool lower;
};

class TESObjectREFR
{
public:
    // 00
    std::uint8_t unk00[0x38];
    // 38
    IAnimationGraphManagerHolder graphHolder;
};

class Actor : public TESObjectREFR
{
};

class Character : public Actor
{
public:
    void Function671dc0(const ActionRequest671dc0& a_request);
};
