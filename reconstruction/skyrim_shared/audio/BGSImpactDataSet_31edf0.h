// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_e_o2.cpp:830
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_e_o2.cpp:776 (ImpactMap::lookup)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_c_o2.cpp:1449 (the caller, for the visitor's name)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d40000_3_f4.cpp:158 (read after the match; it gives the name TESDataHandler::ForEachFormOfType)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:158 resembles BSTArrayIterator::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_9_f4.cpp:87 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_9_f4.cpp:89 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSImpactDataSet, BGSImpactData, BGSMaterialType, parentType, TESDataHandler, formArrays, FormType, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSContainer, ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImpactMaterialVisitor, pImpacts: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArrayIterator, BSTArrayConstIterator, BSTArrayHeapAllocator, BSTArrayBase, Begin, End, QSize, QBuffer, QAllocSize, allocSize, item, other, ptr: SYMBOLS(tesv-2013-map) STANDIN; declared as in the merged bsscript/Script_3463b0.h
// BSTScatterTable and its parts, CRC32Calculator: declared and labelled in the included bscore/BSTScatterTable.h
// TESDataHandler::ForEachFormOfType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ImpactMap, ImpactMapTraits, KeyType, ValueType, HashPolicy, StorageType, HashKey, arCRC, arKey, GetValue, Contains, SetAt, Find, a_material, a_impact, a_type, a_visitor, parent, impact, material, entry, hash, previousValue, unk00, unk08: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTScatterTable.h"

namespace BSContainer
{
enum class ForEachResult
{
    kStop = 0,
    kContinue = 1,
};
}

enum class FormType : std::uint8_t;

// Partial view: only the size and the destructor's slot are used.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSImpactData;

// Partial view of a material type.
class BGSMaterialType : public TESForm
{
public:
    BGSMaterialType* parentType;  // 20
};
static_assert(offsetof(BGSMaterialType, parentType) == 0x20, "BGSMaterialType::parentType offset");

template <class T, class Allocator>
class BSTArray;

template <class T>
class BSTArrayConstIterator
{
public:
    BSTArrayConstIterator(const BSTArrayConstIterator& other) noexcept : ptr(other.ptr) {}
    ~BSTArrayConstIterator() noexcept {}

    bool operator!=(BSTArrayConstIterator other) const noexcept { return ptr != other.ptr; }

protected:
    explicit BSTArrayConstIterator(const T* item) noexcept : ptr(const_cast<T*>(item)) {}

    T* ptr;  // 00

    template <class, class>
    friend class BSTArray;
};

template <class T>
class BSTArrayIterator : public BSTArrayConstIterator<T>
{
public:
    BSTArrayIterator(const BSTArrayIterator& other) noexcept : BSTArrayConstIterator<T>(other) {}
    ~BSTArrayIterator() noexcept {}

    const BSTArrayIterator& operator=(const BSTArrayIterator& other) noexcept
    {
        this->ptr = other.ptr;
        return *this;
    }

    T& operator*() const noexcept { return *this->ptr; }

    BSTArrayIterator& operator++() noexcept
    {
        ++this->ptr;
        return *this;
    }

protected:
    explicit BSTArrayIterator(T* item) noexcept : BSTArrayConstIterator<T>(item) {}

    template <class, class>
    friend class BSTArray;
};

class BSTArrayBase
{
public:
    std::uint32_t QSize() const noexcept { return size; }

protected:
    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void* QBuffer() noexcept { return data; }
    std::uint32_t QAllocSize() const noexcept { return allocSize; }

private:
    void* data;                 // 00
    std::uint32_t allocSize;    // 08
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    using Iterator = BSTArrayIterator<T>;

    Iterator Begin() noexcept
    {
        if (QSize() == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(Allocator::QBuffer()));
    }

    Iterator End() noexcept
    {
        if (QSize() == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(Allocator::QBuffer()) + QSize());
    }
};

// The types of the table from a material type to its impact. The entries lie in a block from the process allocator.
struct ImpactMapTraits
{
    typedef const BGSMaterialType*                KeyType;
    typedef BGSImpactData*                        ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType>          HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>    StorageType;
};

// Hashes the address, not the form.
inline void HashKey(std::uint32_t& arCRC, const BGSMaterialType* const& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<std::uint64_t>(arKey));
}

// The impacts of a set by material type.
class ImpactMap
{
public:
    typedef BSTScatterTable<ImpactMapTraits> TableType;
    typedef TableType::EntryType             EntryType;

    // Reads the impact of a material type; false when it has none.
    bool GetValue(const BGSMaterialType* a_material, BGSImpactData*& a_impact) const
    {
        const EntryType* const entry = Find(a_material);
        if (!entry) {
            return false;
        }
        a_impact = entry->Value;
        return true;
    }

    // Whether a material type has an impact.
    bool Contains(const BGSMaterialType* a_material) const { return Find(a_material) != nullptr; }

    // Stores the impact of a material type.
    void SetAt(const BGSMaterialType* const& a_material, BGSImpactData* const& a_impact)
    {
        NoOpPreviousValueFunctor previousValue;
        table.SetAtImpl(a_material, a_impact, previousValue);
    }

    std::uint64_t unk00;  // 00
    TableType     table;  // 08

private:
    // Finds the entry of a material type; null when there is none.
    const EntryType* Find(const BGSMaterialType* a_material) const
    {
        const std::uint32_t hash = TableType::HashOf(a_material);
        if (table.kStorage.pTable) {
            const EntryType* entry = &table.kStorage.pTable[hash & (table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_material) {
                        return entry;
                    }
                    entry = entry->pNext;
                } while (entry != table.pSentinel);
            }
        }
        return nullptr;
    }
};
static_assert(sizeof(ImpactMap) == 0x30, "ImpactMap size");

class BGSImpactDataSet
{
public:
    // Gives a material type without an impact of its own the impact of its nearest ancestor that has one.
    struct ImpactMaterialVisitor
    {
        // Completes the set for one material type and for the ancestors in between.
        BSContainer::ForEachResult operator()(const BGSMaterialType* a_material) const
        {
            const BGSMaterialType* parent = a_material->parentType;
            BGSImpactData*         impact;
            if (parent && !pImpacts->Contains(a_material)) {
                while (parent && !pImpacts->GetValue(parent, impact)) {
                    parent = parent->parentType;
                }
                if (parent && impact) {
                    pImpacts->SetAt(a_material, impact);
                    for (const BGSMaterialType* material = a_material->parentType; material && material != parent; material = material->parentType) {
                        pImpacts->SetAt(material, impact);
                    }
                }
            }
            return BSContainer::ForEachResult::kContinue;
        }

        ImpactMap* pImpacts;  // 00
    };
};

class TESDataHandler
{
public:
    // Visits the loaded forms of one type until the visitor asks to stop.
    template <class T, class Visitor>
    void ForEachFormOfType(FormType a_type, Visitor& a_visitor);

    std::uint64_t      unk00[2];          // 00
    BSTArray<TESForm*, BSTArrayHeapAllocator> formArrays[0x8A];  // 10
};
static_assert(offsetof(TESDataHandler, formArrays) == 0x10, "TESDataHandler::formArrays offset");
