// Source exposure: mixed (pinned-image listing, community headers, sibling sources, the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_f_f4.cpp:227
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:158
// BGSProcedureSit, IPackageData, IAITarget, IAIWorldLocationHandle, IPackageDataAIWorldLocationHandle: EXE_RTTI; the bases as in the run-time type information of the image
// InitActorLocation, arContext, arVisitor, AITargetContext, GetTargetHandle, IsAtTarget, apRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pQuest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged unit BGSProcedureFollow_46ee20 has them
// IAIWorldLocation, AIWorldLocationContext, AllocateLocation, GetAsPackageLocation, IsRefAtLocation, PackageLocation, a_context, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the location context is taken by reference, as in the merged ObjectListItem_450e00.h
// Actor, BGSProcedureBase, BGSProcessContext, BGSVisitProceduresInitActorLocation, BSPointerHandleSmartPointer, FLY_STATE, HandleManager17ebe0, NiAVObject, ObjectRefHandle, TESObjectREFR, TESQuest: from the included headers, labelled there
// rUser: GUESS(low); as the units BGSPackageDataRef_4539e0 and BGSProcedureFlightGrab_46d520 name them
// a_user, a_quest, Unk01 to Unk09: GUESS(low)
// BGSProcedureBase: EXE_RTTI STANDIN; as in the merged skyrim/ai/BGSProcedureBase.h, which has other names for the slots
// CrashLogger gives this address the name of an unrelated template, CombatInventoryItemMagicT; class and slot here come from the run-time type information
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BGSProcedureBase_485e60.h"
#include "skyrim_shared/actors/Actor_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class AIWorldLocationContext;
class IAIWorldLocation;
class PackageLocation;

// Whom a target is looked up for, and the quest it belongs to.
struct AITargetContext
{
    // Remembers the user and the quest.
    AITargetContext(TESObjectREFR& a_user, const TESQuest* a_quest) :
        rUser(a_user), pQuest(a_quest)
    {
    }

    TESObjectREFR&  rUser;   // 00
    const TESQuest* pQuest;  // 08
};

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                                 // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const = 0;     // 01
    virtual PackageLocation* GetAsPackageLocation();                                                   // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext& a_context, TESObjectREFR* a_ref) const = 0;  // 03
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// What a procedure is aimed at, as an entry of a package's data. Later slots are not declared.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual ObjectRefHandle GetTargetHandle(const AITargetContext& arContext) const = 0;        // 04
    virtual void Unk05() = 0;                                                                   // 05
    virtual void Unk06() = 0;                                                                   // 06
    virtual bool IsAtTarget(const AITargetContext& arContext, TESObjectREFR* apRef) const = 0;  // 07
};

// The package procedure that seats an actor. The template between these two classes is left out.
class BGSProcedureSit : public BGSProcedureBase
{
public:
    ~BGSProcedureSit() override;  // 00
    void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const override;  // 0A, compared: 0x485e60
};
