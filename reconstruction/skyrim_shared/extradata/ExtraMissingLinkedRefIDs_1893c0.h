// Source exposure: mixed (community headers; merged units; the pinned image listing).
// Code origin: declarations follow the community headers; the array's growth is written from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraMissingLinkedRefIDs, entries, Entry, keyword, linkedRefID, Array, Array::size, Array::_data, Array::_size, Data, entryPtr, BGSKeyword, BSExtraData, BSExtraData::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Array::data, Data::local, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first two as in BSTSmallSharedArray, the last as in GetLinkedRef of the class
// Copy_10c240, a_dst, a_dstSize, a_src, a_count: GUESS(low); as in the merged unmapped/support/FreeFunction_159bab0.h
// ExtraMissingLinkedRefIDs::Function1893c0, Array::Function18feb0, Resize, Swap, push_back, a_linkedRefID, a_entry, a_newSize, a_size, a_other, oldSize, kept, other, oldData, first, index, unk0C, unk14: GUESS(low)
// Adapted bodies: the release in Array::Resize is that of Array::~Array in the merged ExtraMissingLinkedRefIDs_17d1c0.h; Array::data has the test of BSTSmallSharedArray::data (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:731, MIT).
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/MemoryManager.h"

class BGSKeyword;

// Copies a_count bytes when they fit into the destination.
void Copy_10c240(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);  // callee at 0x10c240

// Partial view: only the virtual destructor is declared; other slots are left out.
class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;  // 08
};

// The IDs of linked references that were not found.
class ExtraMissingLinkedRefIDs : public BSExtraData
{
public:
    struct Entry
    {
        // Entries live on the game heap.
        static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        BGSKeyword*   keyword;      // 00
        std::uint32_t linkedRefID;  // 08
        std::uint32_t unk0C;        // 0C
    };
    static_assert(sizeof(Entry) == 0x10, "Entry size");

    // An array that keeps a single entry inside itself and more entries in a heap block.
    class Array
    {
    public:
        Entry*        data() { return _size > 1 ? _data.entryPtr : &_data.local; }
        std::uint32_t size() const { return _size; }

        // Trades storage and size with another array.
        void Swap(Array& a_other)
        {
            const Data          oldData = _data;
            const std::uint32_t oldSize = _size;
            _data = a_other._data;
            _size = a_other._size;
            a_other._data = oldData;
            a_other._size = oldSize;
        }

        // Changes the number of entries and keeps those that fit.
        void Resize(std::uint32_t a_newSize)
        {
            const std::uint32_t oldSize = _size;
            if (oldSize != 0) {
                const std::uint32_t kept = oldSize < a_newSize ? oldSize : a_newSize;
                Array               other;
                other._data.entryPtr = nullptr;
                if (a_newSize > 1) {
                    other._data.entryPtr = new Entry[a_newSize];
                    std::memset(other._data.entryPtr, 0, static_cast<std::uint32_t>(a_newSize * sizeof(Entry)));
                }

                other._size = a_newSize;

                // Takes over the new storage and hands the old one to the other array.
                Swap(other);

                Copy_10c240(data(), static_cast<std::uint32_t>(kept * sizeof(Entry)), other.data(), static_cast<std::uint32_t>(kept * sizeof(Entry)));
                if (other._size > 1) {
                    ::operator delete(other._data.entryPtr, sizeof(Entry));
                }
            } else {
                _size = a_newSize;
                Function18feb0();
            }
        }

        // Appends one entry.
        void push_back(const Entry& a_entry)
        {
            const std::uint32_t index = _size;
            Resize(index + 1);
            Entry* first = data();
            if (first) {
                first[index] = a_entry;
            }
        }

    private:
        // guess: gives an array without entries its first storage.
        void Function18feb0();  // callee at 0x18feb0

        union Data
        {
            Entry* entryPtr;
            Entry  local;
        } _data;              // 00
        std::uint32_t _size;  // 10
        std::uint32_t unk14;  // 14
    };
    static_assert(sizeof(Array) == 0x18, "Array size");

    void Function1893c0(BGSKeyword* a_keyword, std::uint32_t a_linkedRefID);  // compared: 0x1893c0

    Array entries;  // 10
};
static_assert(sizeof(ExtraMissingLinkedRefIDs) == 0x28, "ExtraMissingLinkedRefIDs size");
