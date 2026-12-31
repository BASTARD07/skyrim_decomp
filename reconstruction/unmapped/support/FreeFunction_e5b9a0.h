// Source exposure: mixed (the pinned image listing; merged Scaleform headers thirdparty/scaleform/HashTypes_dec410.h and thirdparty/scaleform/ObjectArray_d65710.h; CommonLibSSE-NG iterator and hash declarations).
// Code origin: original reconstruction from the pinned image listing; iterator and map Set helpers follow CommonLibSSE-NG GHashSetBase.h and GHash.h; array and hash types come from the included Scaleform headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_dec410, ObjectArray, GObjectdeb630, AutoHeapAllocator, ScaleformReference, UPInt, SPInt: from thirdparty/scaleform/HashTypes_dec410.h and thirdparty/scaleform/ObjectArray_d65710.h, labelled there
// BaseIterator_e5b9a0, TableIterator_e5b9a0, IsEnd, Begin, Set, hash, index: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of GHashSetBase and GHash there
// ResourceMap_e5b9a0, ResourceSet_e5b9a0, Functione5b9a0, AppendObjects_e5b9a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/HashTypes_dec410.h"
#include "thirdparty/scaleform/ObjectArray_d65710.h"

// The merged ObjectArray_d65710.cpp holds Resize at 0xdeb630 and HashTypes_dec410.cpp holds Add at 0xde6a70.
extern template void ObjectArray<GObjectdeb630, AutoHeapAllocator>::Resize(const void*, UPInt);
extern template void HashTypes_dec410::Table::Container::BaseType::Add(
    void*, const HashTypes_dec410::Table::Container::ValueType::NodeRef&, UPInt);

// Walks the occupied entries of a HashTypes_dec410 container.
class BaseIterator_e5b9a0
{
public:
    using Container = HashTypes_dec410::Table::Container;
    using Node = HashTypes_dec410::Table::Container::ValueType;

    BaseIterator_e5b9a0() : hash(nullptr), index(0) {}
    BaseIterator_e5b9a0(Container* a_hash, SPInt a_index) : hash(a_hash), index(a_index) {}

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

    static BaseIterator_e5b9a0 Begin(Container& a_hash)
    {
        if (!a_hash.table) {
            return BaseIterator_e5b9a0();
        }
        UPInt idx = 0;
        while (idx <= a_hash.table->sizeMask && a_hash.GetEntry(idx).IsEmpty()) {
            ++idx;
        }
        return BaseIterator_e5b9a0(&a_hash, static_cast<SPInt>(idx));
    }

    Container* hash;   // 00
    SPInt      index;  // 08
};

// Map iterator wrapper over BaseIterator_e5b9a0.
class TableIterator_e5b9a0 : public BaseIterator_e5b9a0
{
public:
    explicit TableIterator_e5b9a0(const BaseIterator_e5b9a0& a_other) : BaseIterator_e5b9a0(a_other) {}
};

// Adds Begin() iteration and Set() on top of the merged HashTypes_dec410::Table.
struct ResourceMap_e5b9a0 : HashTypes_dec410::Table
{
    TableIterator_e5b9a0 Begin() { return TableIterator_e5b9a0(BaseIterator_e5b9a0::Begin(hash)); }

    void Set(const std::uint64_t& a_key, const GPtr<GRefCountImpl>& a_value)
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

// Holds an array of counted Scaleform objects and a map of keyed counted objects.
struct ResourceSet_e5b9a0
{
    std::uint64_t                                 unk00[3];  // 00
    ObjectArray<GObjectdeb630, AutoHeapAllocator> objects;   // 18
    ResourceMap_e5b9a0                            entries;   // 30
};
static_assert(offsetof(ResourceSet_e5b9a0, objects) == 0x18, "ResourceSet_e5b9a0::objects offset");
static_assert(offsetof(ResourceSet_e5b9a0, entries) == 0x30, "ResourceSet_e5b9a0::entries offset");

void Functione5b9a0(ResourceSet_e5b9a0* a_dst, ResourceSet_e5b9a0* a_src);
