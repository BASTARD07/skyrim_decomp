// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: BGSCreatedObjectManager::IncrementRef and the table lookup adapted from the cited sibling bodies and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_4_f4.cpp:165
// CreatedObjectManager_140d14a80::IncrementRef_140d14a80 (BGSCreatedObjectManager::IncrementRef here), BSTScatterTableKernel, BSTScatterTableKernel::FindEntry, BSTScatterTableKernel::SetAt, NoOpPreviousValueFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSCreatedObjectManager, CreatedMagicItemData, magicItem, refCount, potions, poisons, lock, MagicItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the manager, with the counter declared without volatile
// AlchemyItem, AlchemyItem::IsPoison, AlchemyItem::GetFormID, AlchemyItem::formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsPoison comes from its base MagicItem and the form ID from TESForm
// CRC32Calculator, CRC32Calculator::SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Entry, Entry::key, Entry::value, a_crc, a_data, capacity, freeCount, sentinel, entries, a_key, a_value, a_previous, a_item, Slot00 to Slot60, CreatedItemTable, CreatedItemTable::kernel, unk00, unk08, unk0C, unk18, unk98: GUESS(low)
// entry_type::next (Entry::next here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard, BSSpinLock: declared and labelled in bscore/BSSpinLockGuard_199fa0.h and bscore/BSSpinLock.h
// Adapted bodies: BGSCreatedObjectManager::IncrementRef, BSTScatterTableKernel::FindEntry from the cited sibling; AlchemyItem::GetFormID from CommonLibSSE-NG
// CreatedMagicItemData::unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

class MagicItem;

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

class AlchemyItem
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual bool IsPoison() const;  // 61

    // The form ID of the item.
    std::uint32_t GetFormID() const { return formID; }

    std::uint64_t unk08;   // 08
    std::uint32_t unk10;   // 10
    std::uint32_t formID;  // 14
};
static_assert(offsetof(AlchemyItem, formID) == 0x14, "AlchemyItem::formID offset");

// Is told the value a key had before; does nothing with it.
struct NoOpPreviousValueFunctor
{
};

// The part of a chained hash table that finds and stores entries. The last entry of a chain points to
// the sentinel, and a free entry has no next one.
template <class Key, class Value>
class BSTScatterTableKernel
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 18
    };

    // The entry of a key, or null when the key is not stored.
    const Entry* FindEntry(const Key& a_key) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    // Stores the value of a key, whether or not the key had one before.
    bool SetAt(const Key& a_key, const Value& a_value, const NoOpPreviousValueFunctor& a_previous);  // callee at 0x640b30

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t unk0C;      // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

class BGSCreatedObjectManager
{
public:
    struct CreatedMagicItemData
    {
        MagicItem*    magicItem;  // 00
        std::uint32_t refCount;   // 08
        std::uint32_t unk0C;      // 0C
    };
    static_assert(sizeof(CreatedMagicItemData) == 0x10, "CreatedMagicItemData size");

    // The created items by form ID.
    struct CreatedItemTable
    {
        std::uint64_t                                              unk00;   // 00
        BSTScatterTableKernel<std::uint32_t, CreatedMagicItemData> kernel;  // 08
    };
    static_assert(sizeof(CreatedItemTable) == 0x30, "CreatedItemTable size");

    void IncrementRef(AlchemyItem* a_item);  // compared: 0x63f540

    std::uint64_t    unk00[7];  // 00
    CreatedItemTable potions;   // 38
    CreatedItemTable poisons;   // 68
    std::uint64_t    unk98[6];  // 98
    BSSpinLock       lock;      // C8
};
static_assert(offsetof(BGSCreatedObjectManager, lock) == 0xC8, "BGSCreatedObjectManager::lock offset");
static_assert(sizeof(BGSCreatedObjectManager) == 0xD0, "BGSCreatedObjectManager size");
