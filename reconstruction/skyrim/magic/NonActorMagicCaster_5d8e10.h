// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/extradata/BSExtraData.h for BSExtraData.
// MagicCaster, ExtraMagicCaster, NonActorMagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NonActorMagicCaster::~NonActorMagicCaster: CRASHLOGGER_PDB(59818@2026.10.24)
// unk58, blameActor, unk64, g_pointerHandleManager, BSPointerHandleManager::ReleaseHandle: GUESS(low); the offsets and the callee shape come from the listing.
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/extradata/BSExtraData.h"

class TESObjectREFR;

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate();  // 01
    virtual void FinishCastImpl();  // 07
    virtual void SaveGame();  // 18
    virtual void LoadGame();  // 19

    std::uint64_t unkAD08;  // AD08
    std::uint64_t unkAD10;  // AD10
    std::uint64_t unkAD18;  // AD18
    std::uint64_t unkAD20;  // AD20
    std::uint64_t unkAD28;  // AD28
    std::uint64_t unkAD30;  // AD30
    std::uint64_t unkAD38;  // AD38
    std::uint64_t unkAD40;  // AD40
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
};
static_assert(sizeof(ExtraMagicCaster) == 0x58, "ExtraMagicCaster size");

class BSPointerHandleManager
{
public:
    void ReleaseHandle(TESObjectREFR* a_ref);
};

extern BSPointerHandleManager* g_pointerHandleManager;

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    ~NonActorMagicCaster() override;  // 00
    virtual void CastSpellImmediate();  // 01
    virtual void FinishCastImpl();  // 07
    virtual void SaveGame();  // 18
    virtual void LoadGame();  // 19

    TESObjectREFR* unk58;       // 58
    std::uint32_t  blameActor;  // 60
    std::uint32_t  unk64;       // 64
};
static_assert(sizeof(NonActorMagicCaster) == 0x68, "NonActorMagicCaster size");
