// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StandardItemData, StandardItemData::~StandardItemData, StandardItemData::GetName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StandardItemData::GetCount, StandardItemData::GetEquipState, StandardItemData::GetFilterFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StandardItemData::GetFavorite, StandardItemData::GetEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StandardItemData::GetFavorite_140889DD0: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::IsFavorited: GUESS(low)
// objDesc, pad10: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class InventoryEntryData
{
public:
    void* IsFavorited() const;  // external
};

class StandardItemData
{
public:
    virtual ~StandardItemData();  // 00
    virtual const char* GetName();  // 01
    virtual std::uint32_t GetCount();  // 02
    virtual std::uint32_t GetEquipState();  // 03
    virtual std::uint32_t GetFilterFlag();  // 04
    virtual std::uint32_t GetFavorite();  // 05
    virtual bool GetEnabled();  // 06

    bool GetFavorite_140889DD0();  // compared: 0x940040

    InventoryEntryData* objDesc;  // 08
    std::uint8_t pad10[0x08];     // 10
};
static_assert(offsetof(StandardItemData, objDesc) == 0x08, "objDesc offset");
static_assert(sizeof(StandardItemData) == 0x18, "StandardItemData size");
