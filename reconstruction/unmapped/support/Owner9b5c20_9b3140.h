// Source exposure: mixed (the pinned image listing; through the included headers, community headers, sibling names, type information, 2013 map names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; BSTSmartPointer follows the one in the merged bsscript/ObjectBindPolicy_9be250.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Owner9b5c20, Function9b3140, a_key, a_object, a_first, a_second, pointer: GUESS(low) STANDIN
// Binding9b3140, BindingTraits9b3140, BindingMap9b3140, object, first, second, table, Set, Erase, unk00, unk38, unk68, a_value, a_other: GUESS(low) STANDIN
// KeyType, ValueType, EntryType, HashPolicy, StorageType, BSTScatterTable, BSFixedStringCS, BSSpinLock, BSSpinLockGuard, MemoryContextScope, Block630200: from the included headers, labelled there
// The merged bsscript/ObjectBindPolicy_9be250.h declares Owner9b5c20 without members, so it is described here with them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_5_f4.cpp:573 resembles BSTSmartPointer::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedStringCS_14dd760.h"
#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSTScatterTable.h"
#include "bscore/MemoryContextScope.h"
#include "unmapped/leaves/ClassTypeLeaf545380.h"
#include "unmapped/support/Block14cc9e0.h"

// Holds one reference to a counted block.
template <class T>
class BSTSmartPointer
{
public:
    // Starts empty.
    BSTSmartPointer() :
        pointer(nullptr)
    {
    }

    // Gives the reference back.
    ~BSTSmartPointer() { ReleaseBlock14cc9e0(pointer); }

    // Takes the new reference before it gives the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_other)
    {
        T* const added = a_other.pointer;
        T* const old = pointer;
        if (added != old) {
            if (added) {
                // the count is shared between threads
                _InterlockedIncrement(&added->references);
            }
            pointer = added;
            ReleaseBlock14cc9e0(old);
        }
        return *this;
    }

    T* pointer;  // 00
};

// What is stored under a number: a counted object and two strings.
struct Binding9b3140
{
    BSTSmartPointer<Block630200> object;  // 00
    BSFixedStringCS              first;   // 08
    BSFixedStringCS              second;  // 10
};

// The types of the table from a number to its binding, on the process heap.
struct BindingTraits9b3140
{
    typedef std::uint32_t                             KeyType;
    typedef Binding9b3140                             ValueType;
    typedef ScatterTableEntry<KeyType, ValueType>     EntryType;
    typedef ScatterTableCRCHash<KeyType>              HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>        StorageType;
};

// A map: eight bytes of its own, then the table.
class BindingMap9b3140
{
public:
    // Stores a binding under a number; what was there before is dropped.
    void Set(const std::uint32_t& a_key, const Binding9b3140& a_value)
    {
        NoOpPreviousValueFunctor previous;
        table.SetAtImpl(a_key, a_value, previous);
    }

    // Removes the binding of a number.
    void Erase(const std::uint32_t& a_key);  // callee at 0x9b91a0

    std::uint64_t                        unk00;  // 00
    BSTScatterTable<BindingTraits9b3140> table;  // 08
};

static_assert(sizeof(BindingMap9b3140) == 0x30, "BindingMap9b3140 size");

// Keeps the bindings behind a lock.
class Owner9b5c20
{
public:
    void Function9b3140(std::uint32_t a_key, BSTSmartPointer<Block630200>& a_object, BSFixedString& a_first, BSFixedString& a_second);  // compared: 0x9b3140

    std::uint64_t    unk00[7];  // 00
    BindingMap9b3140 unk38;     // 38
    BSSpinLock       unk68;     // 68
};
static_assert(offsetof(Owner9b5c20, unk38) == 0x38, "Owner9b5c20::unk38");
static_assert(offsetof(Owner9b5c20, unk68) == 0x68, "Owner9b5c20::unk68");
