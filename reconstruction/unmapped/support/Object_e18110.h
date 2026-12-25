// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/Arraye1ef90.h and thirdparty/scaleform/GRefCountNTSImpl.h, labelled there; thirdparty/scaleform/Arraye1ee70_e1ee70.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Object_e18110, Base_e18110: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// Table_e18110, Entry_e18110, ElementArray_e18110: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// pointer20, pointer28, pointer30, pointer48, pointer50, pointer68: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// Buffer_e18110, table, entryCount, sizeMask, entries, nextInChain, unk08, unk10, unk58, kStride, kEmpty, object, Hash_e18110, Ref_e18110: GUESS(low)
// Arraye1ef90, Slote1ef90, DestructArray, Arraye1ef90::Resize, Resize: from unmapped/support/Arraye1ef90.h, labelled there
// GRefCountImplCore, GRefCountNTSImpl, GRefCountNTSImpl::Release: from thirdparty/scaleform/GRefCountNTSImpl.h, labelled there
// entry, hasBuffer, i: GUESS(low) STANDIN; placeholder names
// GMemory::Free, data, size: from thirdparty/scaleform/Arraye1ee70_e1ee70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"
#include "Arraye1ef90.h"

// The mark of an empty entry.
constexpr std::int64_t kEmpty = -2;

// One entry of a hash table, of the given size in words.
template <std::size_t kStride>
struct Entry_e18110
{
    std::int64_t  nextInChain;          // 00
    std::uint64_t unk08[kStride - 1];  // 08
};

// A hash table; the entries follow the header.
template <std::size_t kStride>
struct Table_e18110
{
    std::size_t             entryCount;  // 00
    std::size_t             sizeMask;    // 08
    Entry_e18110<kStride>   entries[1];  // 10
};

// An owner of a hash table.
template <std::size_t kStride>
struct Hash_e18110
{
    // Marks every entry empty, frees the table and clears the pointer, when there is a table.
    ~Hash_e18110()
    {
        if (table) {
            const std::size_t sizeMask = table->sizeMask;
            for (std::size_t i = 0; i <= sizeMask; ++i) {
                Entry_e18110<kStride>* entry = &table->entries[i];
                if (entry->nextInChain != kEmpty) {
                    entry->nextInChain = kEmpty;
                }
            }
            GMemory::Free(table);
            // NOTE: original clears the pointer although the owner is being destroyed, as the destructor of
            // Scaleform's hash table does (thirdparty/scaleform/GHashSetBase.h).
            table = nullptr;
        }
    }

    Table_e18110<kStride>* table;  // 00
};

// An owner of a buffer.
struct Buffer_e18110
{
    // Frees the buffer.
    ~Buffer_e18110() { GMemory::Free(table); }

    void* table;  // 00
};

// An array of counted objects that destroys its elements.
struct ElementArray_e18110 : Arraye1ef90
{
    // Releases the elements, last one first, and frees the array.
    ~ElementArray_e18110()
    {
        DestructArray(reinterpret_cast<Slote1ef90*>(data), size);
        GMemory::Free(data);
    }
};

// An owner of a counted object.
struct Ref_e18110
{
    // Releases the object when there is one.
    ~Ref_e18110()
    {
        if (object) {
            object->Release();
        }
    }

    GRefCountNTSImpl* object;  // 00
};

// The base between the object and the counted core.
struct Base_e18110 : GRefCountImplCore
{
    // Does nothing of its own.
    virtual ~Base_e18110() {}
};

// The object that is cleaned up.
struct Object_e18110 : Base_e18110
{
    // Empties the array, frees the pointer at 20, then destroys the members, last one first.
    virtual ~Object_e18110();  // 00

    std::uint64_t       unk10[2];   // 10
    void*               pointer20;  // 20
    Ref_e18110          pointer28;  // 28
    ElementArray_e18110 pointer30;  // 30
    Hash_e18110<2>      pointer48;  // 48
    Buffer_e18110       pointer50;  // 50
    std::uint64_t       unk58[2];   // 58
    Hash_e18110<3>      pointer68;  // 68
};
static_assert(offsetof(Object_e18110, pointer68) == 0x68, "pointer68 offset");
