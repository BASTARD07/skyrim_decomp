// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_c617b0, StringResult_c617b0, StringMap_c617b0, DuplicateString_c617b0, InternString, GetWithDefault, Insert, value, stringMap, unk00, a_value, a_str, a_key, a_default: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringResult_c617b0
{
    explicit StringResult_c617b0(const char* a_value) : value(a_value) {}
    const char* value;
};

struct StringMap_c617b0
{
    const char* GetWithDefault(const char* a_key, const char* a_default);
    void Insert(const char* a_key, const char* a_value);
    std::uint8_t unk00[0x10];  // 00
};

const char* DuplicateString_c617b0(const char* a_str);

// Stand-in string table owner for interning strings.
class HavokObj_c617b0
{
public:
    StringResult_c617b0 InternString(const char* a_str);

    std::uint8_t    unk00[0x78];  // 00
    StringMap_c617b0 stringMap;   // 78
};
static_assert(offsetof(HavokObj_c617b0, stringMap) == 0x78, "stringMap offset");
