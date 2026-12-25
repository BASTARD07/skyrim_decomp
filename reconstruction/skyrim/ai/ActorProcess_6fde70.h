// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e40000_4_f4.cpp:141
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG calls the class AIProcess
// AIProcess::NotifyGuardAboutActivation, AIProcess::apActor, AIProcess::apActionRef, AIProcess::apActivated, AIProcess::abOldStyleGuardPackage, CanAttackActor, apTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, AIProcess::currentPackage, MiddleHighProcessData, runOncePackage, ActorPackage, packageLock, package, target, procedureType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Function6f5520: GUESS(low); the name the merged unit skyrim/papyrus/Faction_a34b50 gives the callee, a_actor, a_target, a_arg too
// TESObjectREFR, Actor, TESPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low); a local name for the shared smart pointer
// TESForm, BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: declared in the included headers
// kGuard: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kActorCharacter, unk000, unk010, unk020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// A placed reference. Partial view: its first two bases; the rest of the class is left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    bool CanAttackActor(Actor* apTarget);  // 0x68c060
};

class TESPackage : public TESForm
{
public:
    enum PROCEDURE_TYPE : std::uint32_t
    {
        kGuard = 0x27
    };

    std::uint64_t  unk020[23];     // 20
    PROCEDURE_TYPE procedureType;  // D8
};
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// A package an actor runs, and what it is aimed at.
struct ActorPackage
{
    std::uint64_t   packageLock;  // 00
    TESPackage*     package;      // 08
    void*           data;         // 10
    ObjectRefHandle target;       // 18
};
static_assert(offsetof(ActorPackage, target) == 0x18, "ActorPackage::target offset");

struct MiddleLowProcessData;
struct HighProcessData;

struct MiddleHighProcessData
{
    std::uint64_t unk000[11];      // 000
    ActorPackage  runOncePackage;  // 058
};
static_assert(offsetof(MiddleHighProcessData, runOncePackage) == 0x58, "MiddleHighProcessData::runOncePackage offset");

class ActorProcess
{
public:
    void Function6f5520(Actor* a_actor, Actor* a_target, std::uint32_t a_arg);  // 0x6f5520
    void NotifyGuardAboutActivation(Actor* apActor, TESObjectREFR* apActionRef, TESObjectREFR* apActivated, bool abOldStyleGuardPackage);  // compared: 0x6fde70

    MiddleLowProcessData*  middleLow;       // 00
    MiddleHighProcessData* middleHigh;      // 08
    HighProcessData*       high;            // 10
    ActorPackage           currentPackage;  // 18
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "ActorProcess::currentPackage offset");

// The form type of a placed actor.
constexpr std::uint8_t kActorCharacter = 0x3E;
