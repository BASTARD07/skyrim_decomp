// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESContainer, TESContainer::GetItemWeight: CRASHLOGGER_PDB(59818@2026.10.24)
// TESContainer::unk00, TESContainer::entries, TESContainer::count, ContainerEntry, ContainerEntry::count, ContainerEntry::unk04, ContainerEntry::item, ContainerItem, ContainerItem::unk00, ContainerItem::formFlags, ContainerItem::Function1f37b0, ContainerItem::IsDeleted, kDeletedBit: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Form flag bit index 5, tested before an entry is counted.
constexpr std::uint32_t kDeletedBit = 5;

struct ContainerItem
{
    // Returns bit 5 of the form flags.
    bool IsDeleted() const
    {
        return ((formFlags >> kDeletedBit) & 1) != 0;
    }

    float Function1f37b0();

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t formFlags;    // 10
};
static_assert(offsetof(ContainerItem, formFlags) == 0x10, "formFlags offset");

struct ContainerEntry
{
    std::int32_t   count;    // 00
    std::uint32_t  unk04;    // 04
    ContainerItem* item;     // 08
};
static_assert(offsetof(ContainerEntry, item) == 0x08, "item offset");

class TESContainer
{
public:
    float GetItemWeight();

    std::uint64_t    unk00;    // 00
    ContainerEntry** entries;  // 08
    std::uint32_t    count;    // 10
};
static_assert(offsetof(TESContainer, entries) == 0x08, "entries offset");
static_assert(offsetof(TESContainer, count) == 0x10, "count offset");
