// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GString, DataDesc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAllocHeap, StringDH_cff5f0, HeapLookup_cff5f0, heap08, DecodeNextChar_cff5f0, EncodeChar_cff5f0, ToLowerChar_cff5f0, HeapType_cff5f0, HeapOf_cff5f0, AllocData_cff5f0, AppendString_cff5f0, kByteLengthFlag_cff5f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "thirdparty/scaleform/GString_cff530.h"

// The heap's lookup of the heap that holds an address, one slot past the shared declaration.
class HeapLookup_cff5f0 : public GMemoryHeap
{
public:
    virtual GMemoryHeap* GetAllocHeap(const void* a_ptr);  // 0F
};

// A string that carries the heap its text comes from.
class StringDH_cff5f0 : public GString
{
public:
    GMemoryHeap* heap08;  // 08
};
static_assert(sizeof(StringDH_cff5f0) == 0x10, "StringDH_cff5f0 size");

// The top bit of a descriptor's capacity is a flag, not part of the length.
constexpr std::uint64_t kByteLengthFlag_cff5f0 = 0x8000000000000000ull;

std::uint32_t DecodeNextChar_cff5f0(const char** a_cursor);                                             // callee at 0xd048a0
void          EncodeChar_cff5f0(char* a_buffer, std::int64_t* a_offset, std::uint32_t a_character);  // callee at 0xd05040
int           ToLowerChar_cff5f0(wchar_t a_character);                                               // callee at 0xcfc3e0

// The two low bits of a string's pointer, which name the heap its text comes from.
inline int HeapType_cff5f0(const GString& a_string)
{
    return static_cast<int>(a_string.taggedDesc & GString::kHeapTypeMask);
}

// The heap that a string takes new text from.
inline GMemoryHeap* HeapOf_cff5f0(GString& a_string)
{
    GMemoryHeap* heap = nullptr;
    switch (HeapType_cff5f0(a_string)) {
    case 0:
        heap = g_globalHeap;
        break;
    case 1:
        heap = static_cast<HeapLookup_cff5f0*>(g_globalHeap)->GetAllocHeap(&a_string);
        break;
    case 2:
        heap = static_cast<StringDH_cff5f0&>(a_string).heap08;
        break;
    }
    return heap;
}

// A descriptor with room for a_length bytes; no bytes at all share the empty one.
inline GString::DataDesc* AllocData_cff5f0(GMemoryHeap* a_heap, std::size_t a_length)
{
    if (a_length == 0) {
        // The empty descriptor is shared between threads, so its count changes with a locked instruction.
        _InterlockedExchangeAdd(&g_emptyStringData.refCount, 1);
        return &g_emptyStringData;
    }
    GString::DataDesc* desc = static_cast<GString::DataDesc*>(a_heap->Alloc(sizeof(GString::DataDesc) + a_length, nullptr));
    desc->data[a_length] = 0;
    desc->refCount = 1;
    desc->capacity = a_length;
    return desc;
}

// Adds a_size bytes of UTF-8 text to the end of a string; a size of -1 means up to the terminator.
inline void AppendString_cff5f0(GString& a_string, const char* a_text, std::int64_t a_size)
{
    if (a_size == 0) {
        return;
    }
    if (a_size == -1) {
        a_size = std::strlen(a_text);
    }
    GString::DataDesc* old = a_string.get_desc();
    const std::size_t  length = old->capacity & ~kByteLengthFlag_cff5f0;
    GString::DataDesc* joined = AllocData_cff5f0(HeapOf_cff5f0(a_string), length + a_size);
    std::memcpy(joined->data, old->data, length);
    std::memcpy(joined->data + length, a_text, a_size);
    a_string.taggedDesc = reinterpret_cast<std::uintptr_t>(joined) | HeapType_cff5f0(a_string);
    old->Release();
}
