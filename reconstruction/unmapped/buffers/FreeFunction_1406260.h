// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// WriteItem_1406260, stream, first, data, end, length, buffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ItemWriter_1406260, ItemText_1406260, unknown08, a_writer, a_text, a_length: GUESS(low); a row of texts with a separator between them
// kSeparator_1406260: GUESS(low) STANDIN; the text between two others
// InlineText137d7c0, Append, text: GUESS(low); the text class of the included header
// kSeparator_1406260: GUESS(low) STANDIN; text that is not recovered here
#pragma once

#include "InlineText137d7c0.h"

#include <cstddef>
#include <cstdint>

// The writer: the text so far, where it goes, and whether nothing was written yet.
struct ItemWriter_1406260 {
    InlineText137d7c0 text;  // 000
    void* stream;            // 218
    bool first;              // 220
};

// A text that is either somewhere else or in the object itself.
struct ItemText_1406260 {
    const char* data;         // 00
    std::uint64_t unknown08;  // 08
    const char* end;          // 10
    std::size_t length;       // 18
    char buffer[16];          // 20
};

extern const char kSeparator_1406260[];  // data: 0x17fca00

void WriteItem_1406260(ItemWriter_1406260* a_writer, ItemText_1406260* a_text);  // compared: 0x1406260
