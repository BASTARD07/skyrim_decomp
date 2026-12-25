// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing; thirdparty/scaleform/GString_cfdad0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_5_o2.cpp:136
// Adapted bodies: GString_cfebf0::Functioncfebf0, from src/f4staging/f4blk_142120000_5_o2.cpp (0x1421251a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// HeapType, kGlobal, kLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_text, a_position, a_length, GMemoryHeap_cfebf0, Realloc, Free, Unk_0D, Unk_0E, GetAllocHeap, g_globalHeapcfebf0, GString_cfebf0, kHeapMask, kFlag, kKept, GetHeapType, type, GetData, SetData, GetHeap, bits, unk08, Functiond05260, a_data, a_object, a_oldPtr, a_newSize, a_ptr, oldData, oldSize, insertSize, byteIndex, newData, count: GUESS(low)
// GString, GString::DataDesc, capacity, refCount, data, AllocDataCopy2, GMemoryHeap, UPInt: from thirdparty/scaleform/GString_cfdad0.h, labelled there
// GString_cfebf0::Functioncfebf0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// heap: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

#include "../../thirdparty/scaleform/GString_cfdad0.h"

// The global heap with the slots these functions call; partial view of GMemoryHeap of the Scaleform string header.
class GMemoryHeap_cfebf0 : public GMemoryHeap
{
public:
    virtual void* Realloc(void* a_oldPtr, UPInt a_newSize);  // 0B
    virtual void Free(void* a_ptr);                          // 0C
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual GMemoryHeap_cfebf0* GetAllocHeap(const void* a_object);  // 0F
};

extern GMemoryHeap_cfebf0* g_globalHeapcfebf0;

// Partial view of GString of the Scaleform string header, which lacks the data member and this method.
class GString_cfebf0 : public GString
{
public:
    // The low two bits of the data pointer say which heap the text belongs to.
    static constexpr std::uintptr_t kHeapMask = 0x3;
    static constexpr UPInt kFlag = 0x8000000000000000;

    enum HeapType : std::uint32_t
    {
        kGlobal = 0,
        kLocal = 1,
        kKept = 2
    };

    // Which heap the descriptor came from.
    HeapType GetHeapType() const { return static_cast<HeapType>(bits & kHeapMask); }

    // The descriptor without the heap bits.
    DataDesc* GetData() const { return reinterpret_cast<DataDesc*>(bits & ~kHeapMask); }

    // Stores a new descriptor and keeps the heap bits.
    void SetData(DataDesc* a_data)
    {
        const HeapType type = GetHeapType();
        bits = reinterpret_cast<std::uintptr_t>(a_data) | type;
    }

    // The global heap, the heap this object lies in, or the heap kept after the pointer; null for the fourth value.
    GMemoryHeap_cfebf0* GetHeap() const
    {
        GMemoryHeap_cfebf0* heap = nullptr;
        switch (GetHeapType()) {
        case kGlobal:
            heap = g_globalHeapcfebf0;
            break;
        case kLocal:
            heap = g_globalHeapcfebf0->GetAllocHeap(this);
            break;
        case kKept:
            heap = unk08;
            break;
        }
        return heap;
    }

    GString_cfebf0& Functioncfebf0(const char* a_text, UPInt a_position, std::intptr_t a_length);

    std::uintptr_t       bits;   // 00
    GMemoryHeap_cfebf0*   unk08;  // 08
};

// Not reconstructed here; guess: the byte offset of a character position in UTF-8 text.
std::intptr_t Functiond05260(std::intptr_t a_position, const char* a_text, std::intptr_t a_length);
