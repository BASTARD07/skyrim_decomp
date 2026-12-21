// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges, InventoryChanges::Dtor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::Dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// IndexedVisitPayload, IndexedVisitItem, IndexedVisitState, unk00, unk10, unk14, unk18, unk20, a_item, a_state: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct IndexedVisitPayload
{
    std::uint8_t unk00[0x10];  // 00
    void* unk10;               // 10
};
static_assert(offsetof(IndexedVisitPayload, unk10) == 0x10, "IndexedVisitPayload::unk10 offset");
static_assert(sizeof(IndexedVisitPayload) == 0x18, "IndexedVisitPayload size");

struct IndexedVisitItem
{
    std::uint8_t unk00[0x20];    // 00
    IndexedVisitPayload* unk20;  // 20
};
static_assert(offsetof(IndexedVisitItem, unk20) == 0x20, "IndexedVisitItem::unk20 offset");
static_assert(sizeof(IndexedVisitItem) == 0x28, "IndexedVisitItem size");

struct IndexedVisitState
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;       // 10
    std::uint32_t unk14;       // 14
    void* unk18;               // 18
    std::uint32_t unk20;       // 20
};
static_assert(offsetof(IndexedVisitState, unk10) == 0x10, "IndexedVisitState::unk10 offset");
static_assert(offsetof(IndexedVisitState, unk18) == 0x18, "IndexedVisitState::unk18 offset");
static_assert(offsetof(IndexedVisitState, unk20) == 0x20, "IndexedVisitState::unk20 offset");
static_assert(sizeof(IndexedVisitState) == 0x28, "IndexedVisitState size");

class InventoryChanges
{
public:
    // CrashLogger names 0x225f60 InventoryChanges::Dtor, but the function behaves as an
    // indexed visitor callback that does not destroy InventoryChanges.
    static void Dtor(const IndexedVisitItem* a_item, IndexedVisitState* a_state);  // compared: 0x225f60
};
