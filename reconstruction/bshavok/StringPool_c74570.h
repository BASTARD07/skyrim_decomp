// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// StringPool_c74570::Intern: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// StringPool_c74570, StringMap_c74570, DuplicateString_c74570, GetWithDefault, Insert, strings, unknown00, unknown08, unknown10, unknown18, unknown20, a_text, a_key, a_default, a_value, pooled, copy: GUESS(low); one copy of every text that was asked for
#pragma once

#include <cstdint>

char* DuplicateString_c74570(const char* a_text);  // callee at 0xaa5e80

// The pooled texts by their characters.
struct StringMap_c74570 {
    const char* GetWithDefault(const char* a_key, const char* a_default) const;  // callee at 0xab5ab0
    void Insert(const char* a_key, const char* a_value);                         // callee at 0xab5b10

    void* unknown00;  // 00
};

// Partial view of the pool: the map with its texts.
struct StringPool_c74570 {
    const char* Intern(const char* a_text);  // compared: 0xc74570

    std::uint64_t unknown00;   // 00
    std::uint64_t unknown08;   // 08
    std::uint64_t unknown10;   // 10
    std::uint64_t unknown18;   // 18
    std::uint64_t unknown20;   // 20
    StringMap_c74570 strings;  // 28
};
