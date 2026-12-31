// Source exposure: mixed (the pinned image listing; declarations in bscore/BSStringT_10d710.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStringT, DynamicMemoryManagementPol, MemoryManager, FreeBlock10d710: declared and labelled in bscore/BSStringT_10d710.h and the headers it includes
// Functiona6fc50, JsonValue_a6fc50, BSString_a6fc50, StringElem_a6fc50, ArrayAllocator_a6fc50, ArrayBase_a6fc50, Array_a6fc50, SplitString_a6fc50, g_emptyStr_a6fc50, g_delimDot_a6fc50, g_keyCatalog_a6fc50, g_keyVersion_a6fc50, g_minVersion_a6fc50, and all members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

#include "../../bscore/BSStringT_10d710.h"

struct JsonValue_a6fc50
{
    JsonValue_a6fc50(const JsonValue_a6fc50& a_other);       // 0xa7bad0
    ~JsonValue_a6fc50();                                     // 0xa7cbd0

    const JsonValue_a6fc50& operator[](const char* a_key) const;  // 0xa7d8b0
    bool IsNull() const;                                     // 0xa876a0
    bool IsEmpty() const;                                    // 0xa84090
    const char* AsCString() const;                           // 0xa801c0

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(JsonValue_a6fc50) == 0x28, "JsonValue_a6fc50 size");

extern const char g_emptyStr_a6fc50[];    // 0x1b58020
extern const char g_delimDot_a6fc50[];    // 0x17f5da0
extern const char g_keyCatalog_a6fc50[];  // 0x19b3e78
extern const char g_keyVersion_a6fc50[];  // 0x19b3de0
extern const char g_minVersion_a6fc50[];  // 0x19b3e74

struct BSString_a6fc50 : BSStringT<char, -1, DynamicMemoryManagementPol>
{
    inline explicit BSString_a6fc50(const char* a_text)
    {
        Set(a_text, 0);
    }
    inline ~BSString_a6fc50()
    {
        if (pString != nullptr) {
            FreeBlock10d710(pString);
        }
    }

    inline const char* c_str() const { return pString != nullptr ? pString : g_emptyStr_a6fc50; }
};
static_assert(sizeof(BSString_a6fc50) == 0x10, "BSString_a6fc50 size");

struct StringElem_a6fc50
{
    ~StringElem_a6fc50();  // 0x10d6a0

    inline const char* c_str() const { return data00 != nullptr ? data00 : g_emptyStr_a6fc50; }

    char*         data00;  // 00
    std::uint16_t len08;   // 08
    std::uint16_t cap0A;   // 0A
};
static_assert(sizeof(StringElem_a6fc50) == 0x10, "StringElem_a6fc50 size");

struct ArrayAllocator_a6fc50
{
    ArrayAllocator_a6fc50();   // 0xce0cb0
    ~ArrayAllocator_a6fc50();  // 0xce0f30
    void Deallocate();         // 0xce0ed0

    void*         data00;      // 00
    std::uint32_t capacity08;  // 08
};
static_assert(sizeof(ArrayAllocator_a6fc50) == 0x10, "ArrayAllocator_a6fc50 size");

struct ArrayBase_a6fc50
{
    ArrayBase_a6fc50();   // 0xce0970
    ~ArrayBase_a6fc50();  // 0xce0ca0

    std::uint32_t size00;  // 00
};
static_assert(sizeof(ArrayBase_a6fc50) == 0x04, "ArrayBase_a6fc50 size");

template <class T>
struct Array_a6fc50 : ArrayAllocator_a6fc50, ArrayBase_a6fc50
{
    inline Array_a6fc50() {}
    inline ~Array_a6fc50()
    {
        if (data00 != nullptr) {
            const std::uint32_t count = size00;
            T* items = static_cast<T*>(data00);
            for (std::uint32_t i = 0; i < count; ++i) {
                items[i].~T();
            }
            Deallocate();
            size00 = 0;
        }
    }

    inline const T& operator[](std::uint32_t a_index) const
    {
        return static_cast<const T*>(data00)[a_index];
    }
};
static_assert(sizeof(Array_a6fc50<StringElem_a6fc50>) == 0x18, "Array_a6fc50 size");

void SplitString_a6fc50(
    const char*                      a_text,
    const char*                      a_delim,
    Array_a6fc50<StringElem_a6fc50>& a_out,
    bool                             a_keepEmpty);  // 0xa70300

bool Functiona6fc50(void* a_self, const JsonValue_a6fc50* a_root);  // compared: 0xa6fc50
