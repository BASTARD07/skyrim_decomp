// Source exposure: mixed (community declarations; sibling sources and permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except TESFurniture::GetEntryPointFlags, which follows the merged unit skyrim_shared/forms/TESFurniture_26ef60.cpp of this project, and BSTArray::size and BSTArray::operator[], which follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Objects/TESFurniture.cpp:287
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_5_o2.cpp:606
// TESFurniture, EntryPointData, EntryPointData::entryPoint, EntryPointData::keyword, entryPointDataArray, BGSKeyword: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the furniture
// EntryPointData::disabledEntryPoints: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one word here, two halves there
// BSTArray, BSTArray::size, BSTArray::operator[], BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, _size, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one view of the array and its storage bases
// TESFurniture::GetEntryPointFlags: SIBLING(fo4-private@1b765c70, author-permission)
// TESFurniture::SetEntryPointFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESFurniture::Function26ea40, FlagSource26ea40, FlagSource26ea40::unk00, FlagSource26ea40::flags, a_source, a_entryPoint, a_flag, a_flags, a_clear, unknown00, unk0C, unk14: GUESS(low)
// Adapted bodies: TESFurniture::GetEntryPointFlags from fo4-private@1b765c70, author-permission, through the merged unit; BSTArray (size, operator[]) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSKeyword;

template <class T>
class BSTArray
{
public:
    // How many elements are in use.
    std::uint32_t size() const { return _size; }

    // One element; the index is not checked.
    const T& operator[](std::uint32_t a_pos) const { return _data[a_pos]; }

private:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};

// guess: the record whose flag word says which entry points it concerns
struct FlagSource26ea40
{
    std::uint64_t unk00[2];  // 00
    std::uint32_t flags;     // 10
};
static_assert(offsetof(FlagSource26ea40, flags) == 0x10, "FlagSource26ea40::flags offset");

class TESFurniture
{
public:
    struct EntryPointData
    {
        std::uint32_t entryPoint;           // 00
        std::uint32_t disabledEntryPoints;  // 04
        BGSKeyword*   keyword;              // 08
    };
    static_assert(sizeof(EntryPointData) == 0x10, "TESFurniture::EntryPointData size");

    // The flags stored for an entry point, or zero when there are none.
    std::uint32_t GetEntryPointFlags(std::uint32_t a_entryPoint) const
    {
        std::uint32_t result = 0;
        bool          found = false;
        for (std::uint32_t index = 0; index < entryPointDataArray.size() && !found; ++index) {
            if (entryPointDataArray[index].entryPoint == a_entryPoint) {
                result = entryPointDataArray[index].disabledEntryPoints;
                found = true;
            }
        }
        return result;
    }

    void SetEntryPointFlags(std::uint32_t a_entryPoint, std::uint32_t a_flags);  // callee at 0x26efc0

    void Function26ea40(const FlagSource26ea40& a_source, std::uint32_t a_entryPoint, const std::uint32_t& a_flag, bool a_clear);  // compared: 0x26ea40

    std::uint8_t    unknown00[0xC8];      // 00
    BSTArray<EntryPointData> entryPointDataArray;  // C8
};
static_assert(offsetof(TESFurniture, entryPointDataArray) == 0xC8, "TESFurniture::entryPointDataArray offset");
static_assert(sizeof(BSTArray<TESFurniture::EntryPointData>) == 0x18, "BSTArray size");
