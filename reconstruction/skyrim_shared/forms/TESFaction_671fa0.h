// Source exposure: mixed (community declarations; CrashLogger PDB names; the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESFaction, TESFaction::~TESFaction, TESFaction::InitializeData, TESFaction::ClearData, TESFaction::Load, TESFaction::SaveGame, TESFaction::LoadGame, TESFaction::Revert, TESFaction::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::singleton, TESNPC::GetUniqueActor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFaction::sub_1405CEF90: CRASHLOGGER_PDB(59818@2026.10.24); the name carries no signature
// FindContext, match, faction, TESDataHandler::FindUniqueActorInFaction, kNpcFormType: GUESS(low); the argument and the filter fields are read from the listing
// unknown20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <utility>
#include "declarations/TESForm.h"

class Actor;
class TESFaction;
class TESNPC;

// The NPC form type, as the byte the caller hands the data handler.
constexpr std::uint8_t kNpcFormType = 0x2B;

// The search state the data handler fills: the NPC it matched and that NPC's unique actor.
struct FindContext
{
    std::pair<TESNPC*, Actor*> match;    // 00
    TESFaction*                faction;  // 10
};
static_assert(sizeof(FindContext) == 0x18, "find context size");

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    void FindUniqueActorInFaction(std::uint8_t a_type, FindContext& a_context);
};

class TESFaction : public TESForm
{
public:
    virtual ~TESFaction() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    Actor* sub_1405CEF90();  // compared: 0x671fa0

    std::uint8_t unknown20[0xE0];  // 20
};
static_assert(sizeof(TESFaction) == 0x100, "TESFaction size");
