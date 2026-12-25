// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; sibling symbol map; the pinned image listing).
// Code origin: adapted from f4blk_140490000_5_f4_mbstarray.cpp:311; layout, context value and the lock come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_5_f4_mbstarray.cpp:311
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_6_o2.cpp:492
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c00000_4_o2.cpp:427
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:42464 resembles TESObjectREFR::IsTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e31650.cpp:181 resembles TESObjectREFR::IsTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESWorldSpace::AddToPersistentRefData, TESObjectREFR::IsTemporary, BSTScatterTable::GetAt, BSTScatterTable::SetAt from f4blk_140490000_5_f4_mbstarray.cpp:311; BSTScatterTable::Insert, BSTScatterTable::GetNewEntry and BSTScatterTable::SetEntry follow the merged unit unmapped/support/Function_313d40.cpp (f4blk_1400c0000_6_o2.cpp:492 and f4blk_140c00000_4_o2.cpp:427 have the same bodies), TESWorldSpace::IsFixedRef the merged unit skyrim_shared/refs/TESObjectREFR_30fe40.cpp and TESWorldSpace::GetKeyForWorldCoord the merged unit skyrim_shared/world/TESWorldSpace_30e860.cpp
// TESWorldSpace::AddToPersistentRefData, TESWorldSpace::IsFixedRef, TESWorldSpace::PersistentRefArray, TESObjectREFR::IsTemporary: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unit skyrim_shared/refs/TESObjectREFR_30fe40.h calls the callee behind IsFixedRef Function30fe40
// TESWorldSpace::GetKeyForWorldCoord: SYMBOLS(tesv-2013-map); as in the merged unit skyrim_shared/world/TESWorldSpace_30e860.h
// TESWorldSpace, TESWorldSpace::fixedPersistentRefMap, TESWorldSpace::mobilePersistentRefs, TESForm, TESForm::formFlags, TESForm::formType, FormType, FormType::Sound, FormType::Activator, FormType::Container, FormType::Door, FormType::Static, FormType::StaticCollection, FormType::Tree, FormType::Flora, FormType::Furniture, FormType::LeveledNPC, TESObjectREFR, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, BSTArray, BSTHashMap, CRC32Calculator, CRC32Calculator::SizeOf32: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::BSTArray, BSTArray::_size, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, a_size, BSTScatterTable, BSTScatterTable::Entry::next, BSTScatterTable::_capacity, BSTScatterTable::_free, BSTScatterTable::_good, BSTScatterTable::_sentinel, BSTScatterTable::entries, a_next, a_key, a_value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first two array members lie in its allocator class there
// BSTScatterTableKernel::GetAt, BSTScatterTableKernel::SetAt, BSTScatterTableKernel::GetNewEntry, BSTScatterTableBase::Rehash: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray::Add, a_item, BSTScatterTable::HashKey, BSTScatterTable::Insert, BSTScatterTable::SetEntry, BSTScatterTable::Entry, BSTScatterTable::Entry::key, BSTScatterTable::Entry::value, BSTHashMap::table, a_table, a_slot, a_crc, a_data, a_position, a_ref, g_persistentRefLock31df4d8: GUESS(low)
// unk00, unk08, unk0C, unk14, unk18, unk1B, unk20, kTemporaryBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_199fa0.h"

enum class FormType : std::uint8_t
{
    Sound = 0x0F,
    Activator = 0x18,
    Container = 0x1C,
    Door = 0x1D,
    Static = 0x22,
    StaticCollection = 0x23,
    Tree = 0x26,
    Flora = 0x27,
    Furniture = 0x28,
    LeveledNPC = 0x2C
};

// Partial view: the slots after the destructor are left out.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t unk14;      // 14
    std::uint16_t unk18;      // 18
    FormType      formType;   // 1A
    std::uint8_t  unk1B[5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Where a reference stands and what it shows.
struct OBJ_REFR
{
    TESForm* objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the bases and the other members are left out.
class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint32_t kTemporaryBit = 14;

    bool IsTemporary() const { return (formFlags >> kTemporaryBit) & 1; }

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// An array of counted references.
template <class T>
class BSTArray
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    BSTArray();  // callee at 0x314200

    std::uint32_t Add(T* a_item);  // callee at 0x2db7c0

    T**           _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSTArray<TESObjectREFR>) == 0x18, "BSTArray size");

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// A hash map from a number. Colliding entries are chained; the last entry of a chain points to the sentinel,
// and a free entry has no next one.
template <class Value>
class BSTScatterTable
{
public:
    struct Entry
    {
        std::uint32_t key;    // 00
        Value         value;  // 08
        Entry*        next;   // 10
    };

    // Reads the value of a key; false when the map does not hold it.
    bool GetAt(const std::uint32_t& a_key, Value& a_value) const
    {
        const std::uint32_t hash = HashKey(a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (_capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != _sentinel);
            }
        }
        return false;
    }

    // Gives a key a value.
    void SetAt(const std::uint32_t& a_key, const Value& a_value)
    {
        bool replaced;
        Insert(a_key, a_value, &replaced);
    }

private:
    static std::uint32_t HashKey(std::uint32_t a_key)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        return hash;
    }

    static void SetEntry(Entry* a_slot, const std::uint32_t& a_key, const Value& a_value, Entry* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    // Takes a free entry from the end of the table; null when there is none.
    Entry* GetNewEntry(Entry* a_table)
    {
        Entry*              result = nullptr;
        const std::uint32_t available = _free;
        if (available != 0) {
            const std::uint32_t mask = _capacity - 1;
            do {
                _good = (_good - 1) & mask;
                Entry* candidate = &a_table[_good];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            _free = available - 1;
        }
        return result;
    }

    void Rehash();

    // Puts a value under a key, in the place of an older one or as a new entry. The body stands at 0x313d40 and follows
    // the merged unit unmapped/support/Function_313d40.cpp.
    bool Insert(const std::uint32_t& a_key, const Value& a_value, bool*)
    {
        const std::uint32_t hash = HashKey(a_key);
        for (;;) {
            Entry* table = entries;
            if (table != nullptr) {
                Entry* bucket = &table[hash & (_capacity - 1)];
                if (bucket->next == nullptr) {
                    SetEntry(bucket, a_key, a_value, _sentinel);
                    --_free;
                    return true;
                }

                Entry* cursor = bucket;
                do {
                    if (cursor->key == a_key) {
                        cursor->value = a_value;
                        return true;
                    }
                    cursor = cursor->next;
                } while (cursor != _sentinel);

                Entry* freeSlot = GetNewEntry(table);
                if (freeSlot != nullptr) {
                    Entry* home = &table[HashKey(bucket->key) & (_capacity - 1)];
                    if (bucket == home) {
                        SetEntry(freeSlot, a_key, a_value, bucket->next);
                        bucket->next = freeSlot;
                    } else {
                        Entry* previous = home;
                        while (previous->next != bucket) {
                            previous = previous->next;
                        }
                        *freeSlot = *bucket;
                        previous->next = freeSlot;
                        SetEntry(bucket, a_key, a_value, _sentinel);
                    }
                    return true;
                }
            }
            Rehash();
        }
    }

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    Entry*        _sentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

template <class Value>
class BSTHashMap
{
public:
    std::uint64_t          unk00;  // 00
    BSTScatterTable<Value> table;  // 08
};

class TESWorldSpace
{
public:
    using PersistentRefArray = BSTArray<TESObjectREFR>;

    void AddToPersistentRefData(TESObjectREFR* a_ref);  // compared: 0x30feb0

    // Tells whether the reference stays where it is placed: its base object is a sound, activator, container, door,
    // static, static collection, tree, flora, furniture or leveled actor. The body stands at 0x30fe40 and follows the
    // merged unit skyrim_shared/refs/TESObjectREFR_30fe40.cpp.
    // noinline: own body at 0x30fe40; the image calls it out of line
    __declspec(noinline) static bool IsFixedRef(TESObjectREFR* a_ref)
    {
        bool isKind = false;
        if (a_ref && a_ref->data.objectReference) {
            // The form type is compared as an unsigned number.
            switch (static_cast<std::uint32_t>(a_ref->data.objectReference->formType)) {
            case static_cast<std::uint32_t>(FormType::Sound):
            case static_cast<std::uint32_t>(FormType::Activator):
            case static_cast<std::uint32_t>(FormType::Container):
            case static_cast<std::uint32_t>(FormType::Door):
            case static_cast<std::uint32_t>(FormType::Static):
            case static_cast<std::uint32_t>(FormType::StaticCollection):
            case static_cast<std::uint32_t>(FormType::Tree):
            case static_cast<std::uint32_t>(FormType::Flora):
            case static_cast<std::uint32_t>(FormType::Furniture):
            case static_cast<std::uint32_t>(FormType::LeveledNPC):
                isKind = true;
                break;
            default:
                break;
            }
        }
        return isKind;
    }

    // Packs the cell a position lies in into one number. The body stands at 0x30e860 and follows the merged unit
    // skyrim_shared/world/TESWorldSpace_30e860.cpp.
    // noinline: own body at 0x30e860; the image calls it out of line
    __declspec(noinline) static std::uint32_t GetKeyForWorldCoord(const NiPoint3& a_position)
    {
        float              x = static_cast<float>(static_cast<std::int32_t>(a_position.x));
        const std::int32_t cellX = static_cast<std::int32_t>(a_position.x - x >= 0.0f ? x : x - 1.0f) >> 12;
        float              y = static_cast<float>(static_cast<std::int32_t>(a_position.y));
        const std::int32_t cellY = static_cast<std::int32_t>(a_position.y - y >= 0.0f ? y : y - 1.0f) >> 12;
        return (static_cast<std::uint32_t>(cellX) << 16) | static_cast<std::uint16_t>(cellY);
    }

    std::uint8_t                    unk00[0xA8];            // 00
    BSTHashMap<PersistentRefArray*> fixedPersistentRefMap;  // A8
    PersistentRefArray              mobilePersistentRefs;   // D8
};
static_assert(offsetof(TESWorldSpace, fixedPersistentRefMap) == 0xA8, "TESWorldSpace::fixedPersistentRefMap offset");
static_assert(offsetof(TESWorldSpace, mobilePersistentRefs) == 0xD8, "TESWorldSpace::mobilePersistentRefs offset");

// guess: guards the persistent references of all worlds.
extern BSSpinLock g_persistentRefLock31df4d8;  // data at 0x31df4d8
