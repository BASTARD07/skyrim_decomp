// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSEquipSlot, BGSEquipSlot::Function1536e0, BGSEquipSlot::unk00, BGSEquipSlot::parentSlots, EquipSlotArray, EquipSlotArray::data, EquipSlotArray::capacity, EquipSlotArray::unk0C, EquipSlotArray::size, EquipSlotArray::unk14, EquipSlotArray::operator[], GetEquipSlotByIndex, kSlotIndexA, kSlotIndexB, kSlotIndexC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSEquipSlot;

// Array of slot pointers (data, capacity, size) as the listing reads it.
struct EquipSlotArray
{
    // Element access by index.
    BGSEquipSlot* operator[](std::uint32_t a_index) const { return data[a_index]; }

    BGSEquipSlot** data;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t size;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(EquipSlotArray) == 0x18, "EquipSlotArray size");

// Slot table indices the function compares this slot against.
constexpr std::uint32_t kSlotIndexA = 0x13;
constexpr std::uint32_t kSlotIndexB = 0x14;
constexpr std::uint32_t kSlotIndexC = 0x16;

// guess: returns the equip slot stored at the given table index (0x154440).
BGSEquipSlot* GetEquipSlotByIndex(std::uint32_t a_index);

class BGSEquipSlot
{
public:
    std::uint32_t Function1536e0() const;  // compared: 0x1536e0

    std::uint8_t unk00[0x20];  // 00
    EquipSlotArray parentSlots;  // 20
};
static_assert(offsetof(BGSEquipSlot, parentSlots) == 0x20, "BGSEquipSlot::parentSlots offset");
