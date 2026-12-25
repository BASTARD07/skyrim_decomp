// Source exposure: mixed (community headers; sibling sources; merged units; the pinned image listing).
// Code origin: declarations follow CommonLibSSE-NG, reduced to what the compared function needs; the constructor is named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_e_f4_mbsfixedstring-bsintrusiverefcounted-nipoint3copy-nipoint3-nipoint4.cpp:275 resembles NiCloningProcess::NiCloningProcess (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:512
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c1e60.cpp:62 resembles NiCloningProcess::NiCloningProcess (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NiCloningProcess::NiCloningProcess, from the merged gamebryo/nimain/NiAVObject.h and, for the scale, from f4blk_1401c0000_a_f4.cpp:512 (CC0-1.0); here the two maps set themselves up
// NiCloningProcess, cloneMap, processMap, copyType, appendChar, unk68: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCloningProcess::NiCloningProcess: GUESS(low); as in the merged gamebryo/nimain/NiAVObject.h
// CloneMap, CloneTable: STANDIN GUESS(low); partial views of the BSTHashMap that CommonLibSSE-NG gives both maps; the merged bscore/BSTScatterTable.h has no destructor out of line
// CloneTable::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name in the table entries of BSTHashMap there
// CloneTable::Entry, key, value, capacity, free, good, sentinel, entries, table, kSentinel, unk00, unk18: GUESS(low)
// kDefaultCopyType, kDefaultAppendChar: GUESS(low); as in the merged gamebryo/nimain/NiAVObject.h
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiTransform_3508d0.h"

class NiObject;

// The table of a map from scene objects to values of type V.
template <class V>
class CloneTable
{
public:
    // One used or free place of the table.
    struct Entry
    {
        NiObject* key;    // 00
        V         value;  // 08
        Entry*    next;   // 10
    };

    // Starts empty.
    CloneTable() : capacity(0), free(0), good(0), sentinel(&kSentinel), entries(nullptr) {}
    // Gives the entries back.
    ~CloneTable();  // callee at 0x20ade0 for objects, 0x20aea0 for flags

    static const std::uint8_t kSentinel;  // data at 0x2079518 for objects, 0x2079514 for flags

    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t free;      // 08
    std::uint32_t good;      // 0C
    const void*   sentinel;  // 10, the end of every chain
    std::uint64_t unk18;     // 18
    Entry*        entries;   // 20
};
static_assert(sizeof(CloneTable<NiObject*>) == 0x28, "CloneTable size");

// A map from scene objects to values of type V.
template <class V>
class CloneMap
{
public:
    std::uint64_t unk00;  // 00
    CloneTable<V> table;  // 08
};
static_assert(sizeof(CloneMap<NiObject*>) == 0x30, "CloneMap size");

extern const std::uint32_t kDefaultCopyType;    // data at 0x331c600
extern const char          kDefaultAppendChar;  // data at 0x20cedf4

// What one pass of copying scene objects remembers.
class NiCloningProcess
{
public:
    // Starts with empty tables and no change of scale.
    NiCloningProcess() : copyType(kDefaultCopyType), appendChar(kDefaultAppendChar)
    {
        unk68.x = unk68.y = unk68.z = 1.0f;
    }

    CloneMap<NiObject*> cloneMap;    // 00, the copy of each object
    CloneMap<bool>      processMap;  // 30, the objects that are done
    std::uint32_t       copyType;    // 60
    char                appendChar;  // 64
    NiPoint3            unk68;       // 68
};
static_assert(offsetof(NiCloningProcess, copyType) == 0x60, "NiCloningProcess::copyType offset");
static_assert(sizeof(NiCloningProcess) == 0x78, "NiCloningProcess size");
