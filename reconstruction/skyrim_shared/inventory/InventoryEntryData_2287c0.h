// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, InventoryEntryData::GetTemper: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::GetTemper: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::extraLists: GUESS(low); read from the listing
// ExtraDataListLink: GUESS(low); the element type is only known to be a pointer
#pragma once

#include <cstdint>
#include <cstddef>

class ExtraDataList;

struct ExtraDataListLink
{
    ExtraDataList* m_item;        // 00
    ExtraDataListLink* m_pkNext;  // 08
};

class InventoryEntryData
{
public:
    float GetTemper() const;

    std::uint8_t unknown00[0x8];      // 00
    ExtraDataListLink* extraLists;   // 08
    std::uint8_t unknown10[0x8];      // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");
