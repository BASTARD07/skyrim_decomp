// Source exposure: mixed (the pinned image listing; merged Scaleform header thirdparty/scaleform/HashTypes_de6c70.h; CommonLibSSE-NG iterator and hash declarations).
// Code origin: original reconstruction from the pinned image listing; iterator and map Set helpers follow CommonLibSSE-NG GHashSetBase.h and GHash.h; hash and string types come from the included Scaleform headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_de6c70, HeapString, UPInt, SPInt: from thirdparty/scaleform/HashTypes_de6c70.h, labelled there
// BaseIterator_e5c5c0, TableIterator_e5c5c0, IsEnd, Begin, Set, hash, index: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of GHashSetBase and GHash there
// Item_e5c5c0, ItemArray_e5c5c0, StringMap_e5c5c0, StatContainer_e5c5c0, Functione5c5c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/HashTypes_de6c70.h"

extern template void HashTypes_de6c70::Table::Container::BaseType::Add(
    void*, const HashTypes_de6c70::Table::Container::ValueType::NodeRef&, UPInt);

// One 24-byte entry accumulated in the container's array.
struct Item_e5c5c0
{
    std::uint64_t key;    // 00
    std::uint32_t kind;   // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t count;  // 10
};
static_assert(sizeof(Item_e5c5c0) == 0x18, "Item_e5c5c0 size");

// Growable Scaleform array of 24-byte entries.
struct ItemArray_e5c5c0
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);  // callee at 0xdeb1c0

    void PushBack(const Item_e5c5c0& a_item)
    {
        const UPInt oldSize = size;
        const UPInt newSize = oldSize + 1;
        if (newSize < oldSize) {
            if (newSize < (capacity >> 1)) {
                Reserve(this, newSize);
            }
        } else if (newSize >= capacity) {
            Reserve(this, newSize + (newSize >> 2));
        }
        size = newSize;
        data[newSize - 1] = a_item;
    }

    Item_e5c5c0* data;      // 00
    UPInt        size;      // 08
    UPInt        capacity;  // 10
};
static_assert(sizeof(ItemArray_e5c5c0) == 0x18, "ItemArray_e5c5c0 size");

// Walks the occupied entries of a HashTypes_de6c70 container.
class BaseIterator_e5c5c0
{
public:
    using Container = HashTypes_de6c70::Table::Container;
    using Node = HashTypes_de6c70::Table::Container::ValueType;

    BaseIterator_e5c5c0() : hash(nullptr), index(0) {}
    BaseIterator_e5c5c0(Container* a_hash, SPInt a_index) : hash(a_hash), index(a_index) {}

    bool  IsEnd() const { return !hash || !hash->table || index > static_cast<SPInt>(hash->table->sizeMask); }
    Node* operator->() const { return &hash->GetEntry(index).value; }

    void operator++()
    {
        if (index <= static_cast<SPInt>(hash->table->sizeMask)) {
            ++index;
            while (static_cast<UPInt>(index) <= hash->table->sizeMask && hash->GetEntry(index).IsEmpty()) {
                ++index;
            }
        }
    }

    static BaseIterator_e5c5c0 Begin(Container& a_hash)
    {
        if (!a_hash.table) {
            return BaseIterator_e5c5c0();
        }
        UPInt idx = 0;
        while (idx <= a_hash.table->sizeMask && a_hash.GetEntry(idx).IsEmpty()) {
            ++idx;
        }
        return BaseIterator_e5c5c0(&a_hash, static_cast<SPInt>(idx));
    }

    Container* hash;   // 00
    SPInt      index;  // 08
};

// Map iterator wrapper over BaseIterator_e5c5c0.
class TableIterator_e5c5c0 : public BaseIterator_e5c5c0
{
public:
    explicit TableIterator_e5c5c0(const BaseIterator_e5c5c0& a_other) : BaseIterator_e5c5c0(a_other) {}
};

// Adds Begin() iteration and Set() on top of the merged HashTypes_de6c70::Table.
struct StringMap_e5c5c0 : HashTypes_de6c70::Table
{
    TableIterator_e5c5c0 Begin() { return TableIterator_e5c5c0(BaseIterator_e5c5c0::Begin(hash)); }

    void Set(const std::uint64_t& a_key, const HeapString& a_value)
    {
        const Container::ValueType::NodeRef entry(a_key, a_value);
        const UPInt                         hashValue = Container::ValueType::NodeHashF()(entry);
        SPInt                               index = -1;
        if (hash.table) {
            index = hash.FindIndexCore(entry, hashValue & hash.table->sizeMask);
        }
        if (index >= 0) {
            Container::ValueType& node = hash.GetEntry(index).value;
            node.first = *entry.first;
            node.second = a_value;
        } else {
            hash.Container::BaseType::Add(&hash, entry, hashValue);
        }
    }
};

struct StatContainer_e5c5c0
{
    std::uint64_t    unk00[2];  // 00
    ItemArray_e5c5c0 items;     // 10
    StringMap_e5c5c0 strings;   // 28
};
static_assert(offsetof(StatContainer_e5c5c0, items) == 0x10, "StatContainer_e5c5c0::items offset");
static_assert(offsetof(StatContainer_e5c5c0, strings) == 0x28, "StatContainer_e5c5c0::strings offset");

void Functione5c5c0(StatContainer_e5c5c0* a_dst, StatContainer_e5c5c0* a_src);  // compared: 0xe5c5c0
