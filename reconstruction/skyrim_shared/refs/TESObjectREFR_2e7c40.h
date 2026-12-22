// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, TESObjectCONT, TESNPC, TESContainer, InventoryChanges: EXE_RTTI
// TESObjectREFR::MakeInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::data, OBJ_REFR, objectReference, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2e7c40, InventoryChanges::Function22c310, TESNPCBasesBeforeContainer, a_item, a_extra, a_count, a_other, unkNN, kContainer, kNPC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    std::uint8_t unk08[0x12];
    // 1A
    std::uint8_t formType;
    std::uint8_t unk1B[0x15];
};
static_assert(sizeof(TESBoundObject) == 0x30, "bound object size");

class TESContainer
{
public:
    virtual ~TESContainer();

    std::uint8_t unk08[0x10];
};

class TESObjectCONT : public TESBoundObject, public TESContainer
{
};

class TESNPCBasesBeforeContainer
{
public:
    virtual ~TESNPCBasesBeforeContainer();

    std::uint8_t unk08[0x50];
};

class TESNPC : public TESBoundObject, public TESNPCBasesBeforeContainer, public TESContainer
{
};

class InventoryChanges
{
public:
    void Function22c310(void* a_item, void* a_extra, std::int32_t a_count, void* a_other);
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
    std::uint8_t unk08[0x18];
};

class TESObjectREFR
{
public:
    enum : std::uint8_t
    {
        kContainer = 0x1C,
        kNPC = 0x2B
    };

    InventoryChanges* MakeInventoryChanges();
    void Function2e7c40(void* a_item, void* a_extra, std::int32_t a_count, void* a_other);

    std::uint8_t unk00[0x40];
    // 40
    OBJ_REFR data;
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");
