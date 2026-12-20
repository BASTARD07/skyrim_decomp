// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData::GetTemper: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundObject, formType, object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function229570, Function41e980, a_2, a_3, a_4, a_5: GUESS(low)
// TESForm: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    std::uint8_t pad00[0x1a];  // 0x00
    std::uint8_t formType;     // 0x1A
};

class TESBoundObject : public TESForm
{
};

class ActorValueOwner
{
public:
    float Function41e980(TESBoundObject* a_2, float a_3, float a_4, bool a_5);
};

class InventoryEntryData
{
public:
    float         Function229570(ActorValueOwner* a_2, float a_3, bool a_4);
    float         GetTemper();
    TESBoundObject* object;      // 0x00
    void*         extraLists;    // 0x08
    std::int32_t  countDelta;    // 0x10
    std::uint32_t pad14;         // 0x14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");
