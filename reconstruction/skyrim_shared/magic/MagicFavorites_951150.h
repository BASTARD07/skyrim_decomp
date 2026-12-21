// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class declarations and layout names from community headers and CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// MagicFavorites, MagicFavorites::RemoveFavorite, MagicFavorites::~MagicFavorites, TESForm, BSTArray, BSTArrayBase, BSTSingletonSDM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// spells, hotkeys: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, BSTSingletonSDM: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::MoveElements, Compare, FindSorted, EraseAt, data, capacity, size, unk08, unk0C, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class BSTSingletonSDM
{
};

class BSTArrayBase
{
public:
    void MoveElements(
        void* a_data,
        std::uint32_t a_dstIndex,
        std::uint32_t a_srcIndex,
        std::uint32_t a_count,
        std::uint32_t a_elementSize);

    std::uint32_t size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x04, "BSTArrayBase size");

template <class T>
class BSTArray
{
public:
    static std::int32_t Compare(const T& a_lhs, const T& a_rhs)
    {
        if (a_lhs > a_rhs)
        {
            return 1;
        }
        if (a_lhs < a_rhs)
        {
            return -1;
        }
        return 0;
    }

    bool FindSorted(const T& a_value, std::uint32_t& a_outIndex) const
    {
        bool found = false;
        std::uint32_t result = 0xFFFFFFFFu;
        if (base.size == 0)
        {
            result = 0;
        }
        else
        {
            std::int32_t low = 0;
            std::int32_t high = static_cast<std::int32_t>(base.size) - 1;
            while (low <= high && result == 0xFFFFFFFFu)
            {
                std::uint32_t mid = static_cast<std::uint32_t>(low + ((high - low) >> 1));
                std::int32_t cmp = Compare(a_value, data[mid]);
                if (cmp < 0)
                {
                    high = static_cast<std::int32_t>(mid) - 1;
                }
                else if (cmp == 0)
                {
                    result = mid;
                    found = true;
                }
                else
                {
                    low = static_cast<std::int32_t>(mid) + 1;
                }
            }
            if (result == 0xFFFFFFFFu)
            {
                result = static_cast<std::uint32_t>(low);
            }
        }
        a_outIndex = result;
        return found;
    }

    void EraseAt(std::uint32_t a_index)
    {
        T* items = data;
        if (base.size == 1)
        {
            if (items)
            {
                base.size = 0;
            }
        }
        else
        {
            base.MoveElements(items, a_index, a_index + 1, base.size - a_index - 1, sizeof(T));
            --base.size;
        }
    }

    T* data;                 // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    BSTArrayBase base;       // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<TESForm*>) == 0x18, "BSTArray size");

class MagicFavorites : public BSTSingletonSDM
{
public:
    virtual ~MagicFavorites();  // 00
    void RemoveFavorite(TESForm* a_form);  // compared: 0x951150

    std::uint8_t unk08[0x08];    // 08
    BSTArray<TESForm*> spells;   // 10
    BSTArray<TESForm*> hotkeys;  // 28
};
static_assert(sizeof(MagicFavorites) == 0x40, "MagicFavorites size");
static_assert(offsetof(MagicFavorites, spells) == 0x10, "MagicFavorites::spells offset");
static_assert(offsetof(MagicFavorites, hotkeys) == 0x28, "MagicFavorites::hotkeys offset");
