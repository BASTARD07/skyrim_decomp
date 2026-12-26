// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6efd80, Form_6efd80, InventoryChanges_6efd80, TESObjectREFR_6efd80, FilterContext_6efd80, InventoryEvent_6efd80, g_nullHandle_6efd80, MatchFilter_6efd80, GetBaseRef_6efd80, CreateRefHandle_6efd80, GetContainer_6efd80, GetInventoryChanges_6efd80, GetItemCount_6efd80, DispatchEvent_6efd80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form_6efd80;
struct InventoryChanges_6efd80;

// Reference object carrying handle flags.
struct TESObjectREFR_6efd80 {
    std::uint8_t unk00[0x28];
    std::uint32_t handleFlags;  // 0x28
};

// Filter criteria and event sink for inventory dispatch.
struct FilterContext_6efd80 {
    TESObjectREFR_6efd80* ownerRef;  // 0x00
    std::uint8_t unk08[8];
    std::uint32_t filterId;  // 0x10
    std::uint32_t unk14;
    Form_6efd80* filterForm;  // 0x18
    std::uint8_t unk20[8];
    void* sink;  // 0x28
};

// Event payload populated before dispatch.
struct InventoryEvent_6efd80 {
    std::uint32_t refHandle;  // 0x00
    std::uint32_t unk04;
    Form_6efd80* form;  // 0x08
    std::int32_t itemCount;  // 0x10
    std::int32_t maxCount;  // 0x14
    void* extraData;  // 0x18
    std::uint32_t eventType;  // 0x20
    bool flag24;  // 0x24
    bool flag25;  // 0x25
};

extern std::uint32_t g_nullHandle_6efd80;  // 0x219e55c

bool MatchFilter_6efd80(Form_6efd80* form, std::uint32_t filterId);  // callee: 0x49dca0
void* GetBaseRef_6efd80(TESObjectREFR_6efd80* refr);  // callee: 0x2f3d30
std::uint32_t* CreateRefHandle_6efd80(std::uint32_t* outHandle, TESObjectREFR_6efd80* refr);  // callee: 0x17e640
void* GetContainer_6efd80(TESObjectREFR_6efd80* refr);  // callee: 0x2e8660
InventoryChanges_6efd80* GetInventoryChanges_6efd80(TESObjectREFR_6efd80* refr);  // callee: 0x22b2c0
std::int32_t GetItemCount_6efd80(InventoryChanges_6efd80* inv, Form_6efd80* form);  // callee: 0x2395c0
void DispatchEvent_6efd80(void* sink, const InventoryEvent_6efd80* eventData);  // callee: 0x6efce0

void Function6efd80(FilterContext_6efd80* ctx, Form_6efd80* form, TESObjectREFR_6efd80* refr, void* extraData);  // compared: 0x6efd80
