// Source exposure: mixed (sibling sources; CrashLogger PDB names and layouts; sibling symbol data through the merged unit named below; community declarations; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_2_f4.cpp:95
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141320000_1_o2.cpp:783
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_0_f4_mnirefobject.cpp:236
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_d_f4.cpp:1036 resembles BSTScatterTableIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142747490.cpp:430 resembles BSTScatterTableBase::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14110d190.cpp:39 resembles BSTScatterTableBase::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTScatterTableBase::KillTable follows the first cited sibling body, without its freeing of the storage, and the search and step of BSTScatterTableIterator follow the second (CC0-1.0). BSTHashMapBase::CopyTo was drafted from the pinned image listing before the third one, which has the same steps, was read; the fourth one shows the bone tree calling it on its map
// BSFlattenedBoneTree: EXE_RTTI; the owner of such a map, a partial view that nothing here uses
// BSFlattenedBoneTree::numBones, BSFlattenedBoneTree::numPopulatedBones, BSFlattenedBoneTree::boneEntries, BSFlattenedBoneTree::boneMap, BoneEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTHashMapBase, BSTHashMapBase::CopyTo, arRhs (the parameter of CopyTo): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); written out for the map of a bone tree, from names to places
// BSTHashMapBase::unk00, BSTHashMapBase::table: GUESS(low)
// NiObject, NiObject::GetRTTI, NiObject::AsNode, NiAVObject, NiNode, NiNode::children, NiTObjectArray, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx, NiRTTI, NiMatrix3, NiMatrix3::entry, NiPoint3, x, y, z, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiAVObject::world: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, as in BSFlattenedBoneTree_f0a580.h
// NiRefObject, NiPointer: declared in gamebryo/nimain/NiPointer.h
// NiAVObject::unk010, NiAVObject::unk0B0: GUESS(low)
// BSTScatterTableBase, BSTScatterTableBase::Clear, BSTScatterTableBase::KillTable, BSTScatterTableBase::NoOpFunctor, arKey, arValue, uiSize, uiFree, uiLastFree, pTerminator, pTable, Entry, Entry::key, Entry::value, BSTScatterTableEntry::pNext (Entry::pNext here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); written out for one key and value type
// BSTScatterTableBase::SetAtImpl, NoOpPreviousValueFunctor, arPreviousValue: SYMBOLS(fo4-pdb) STANDIN; as in the merged unit unmapped/support/ScatterTable_ef51b0.h
// ScatterIterator::pCurrent, ScatterIterator::pEnd (both in BSTScatterTableIterator here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTableIterator, BSTScatterTableBase::begin, BSTScatterTableBase::end, a_table, a_size, a_rhs, BSTScatterTableBase::unk00, BSTScatterTableBase::unk18: GUESS(low)
// BSFixedString, BSFixedString::~BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// A pooled string.
struct BSFixedString
{
    ~BSFixedString();  // callee at 0xeb1100

    const char* _data;  // 00
};

// One slot of the table. The link is null while the slot is free.
struct Entry
{
    BSFixedString key;    // 00
    std::uint32_t value;  // 08
    Entry*        pNext;  // 10
};
static_assert(sizeof(Entry) == 0x18, "Entry size");

// Ignores the value that a stored one replaces.
struct NoOpPreviousValueFunctor
{
};

// Walks the used slots of a table.
class BSTScatterTableIterator
{
public:
    // Starts at the first used slot of a table, or nowhere without one.
    BSTScatterTableIterator(Entry* a_table, std::uint32_t a_size) : pCurrent(nullptr), pEnd(nullptr)
    {
        if (a_table) {
            bool   found = false;
            Entry* current = a_table;
            Entry* last = a_table + a_size;
            while (!found && current < last) {
                if (current->pNext) {
                    found = true;
                } else {
                    ++current;
                }
            }
            pCurrent = current;
            pEnd = last;
        }
    }

    Entry* operator->() const { return pCurrent; }
    bool   operator!=(const Entry* a_rhs) const { return pCurrent != a_rhs; }

    // Goes on to the next used slot.
    BSTScatterTableIterator& operator++()
    {
        do {
            ++pCurrent;
        } while (pCurrent < pEnd && !pCurrent->pNext);
        return *this;
    }

    Entry* pCurrent;  // 00
    Entry* pEnd;      // 08
};

// A table of names and the places of their bones.
class BSTScatterTableBase
{
public:
    static void NoOpFunctor(const BSFixedString& arKey, const std::uint32_t& arValue);  // callee at 0xef5710

    // Stores a value under a key.
    template <class F>
    bool SetAtImpl(const BSFixedString& arKey, const std::uint32_t& arValue, F& arPreviousValue);  // callee at 0xef51b0

    // Drops every entry and keeps the storage.
    void Clear() { KillTable(NoOpFunctor); }

    // The first used slot.
    BSTScatterTableIterator begin() const { return BSTScatterTableIterator(pTable, uiSize); }
    // One past the last slot, or null without a table.
    const Entry* end() const
    {
        const Entry* last = nullptr;
        if (pTable) {
            last = pTable + uiSize;
        }
        return last;
    }

private:
    // Shows every entry to the functor and drops it.
    template <class F>
    void KillTable(F& aFunctor)
    {
        Entry* pEntry = pTable;
        if (pEntry) {
            std::uint32_t uiCount = uiSize;
            while (uiCount) {
                --uiCount;
                if (pEntry->pNext) {
                    aFunctor(pEntry->key, pEntry->value);
                    pEntry->pNext = nullptr;
                    pEntry->~Entry();
                }
                ++pEntry;
            }
        } else {
            uiSize = 0;
        }
        uiFree = uiSize;
        uiLastFree = uiSize;
    }

    std::uint32_t unk00;        // 00
    std::uint32_t uiSize;       // 04
    std::uint32_t uiFree;       // 08
    std::uint32_t uiLastFree;   // 0C
    Entry*        pTerminator;  // 10
    std::uint64_t unk18;        // 18
    Entry*        pTable;       // 20
};
static_assert(sizeof(BSTScatterTableBase) == 0x28, "BSTScatterTableBase size");

// Finds the place of a bone by its name.
class BSTHashMapBase
{
public:
    void CopyTo(BSTHashMapBase& arRhs) const;

    std::uint64_t       unk00;  // 00
    BSTScatterTableBase table;  // 08
};
static_assert(offsetof(BSTHashMapBase, table) == 0x8, "BSTHashMapBase::table offset");

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiRTTI;
class NiNode;

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03
};

class NiAVObject : public NiObject
{
public:
    std::uint8_t unk010[0x6C];  // 010
    NiTransform  world;         // 07C
    std::uint8_t unk0B0[0x60];  // 0B0
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// The slots of an engine array of objects.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;      // 08
    std::uint16_t _capacity;  // 10
    std::uint16_t _freeIdx;   // 12
};

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

struct BoneEntry;

// A node that keeps the bones below it in one array and finds them by name through the map.
class BSFlattenedBoneTree : public NiNode
{
public:
    std::uint32_t  numBones;           // 128
    std::uint32_t  numPopulatedBones;  // 12C
    BoneEntry*     boneEntries;        // 130
    BSTHashMapBase boneMap;            // 138
};
static_assert(sizeof(BSFlattenedBoneTree) == 0x168, "BSFlattenedBoneTree size");
