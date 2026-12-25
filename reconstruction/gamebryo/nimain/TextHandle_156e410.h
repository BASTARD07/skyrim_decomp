// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TextHandle_156e410::MakeExternalCopy, handle, length, size, copy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// TextHandle_156e410, TextHeader_156e410, NewText_156e410, bufferSize, refCount, a_size: GUESS(low); a shared text of which a copy is made
// GetLength: GUESS(low); reads the header
#pragma once

#include <cstddef>

// What stands in front of the characters of a shared text.
struct TextHeader_156e410 {
    std::size_t bufferSize;  // 00
    std::size_t refCount;    // 08
    std::size_t length;      // 10
};

void* NewText_156e410(std::size_t a_size);  // callee at 0xeac790

// A shared text.
struct TextHandle_156e410 {
    char* MakeExternalCopy();  // compared: 0x156e410

    // Returns the number of characters.
    std::size_t GetLength() const
    {
        if (!handle) {
            return 0;
        }
        return (reinterpret_cast<const TextHeader_156e410*>(handle) - 1)->length;
    }

    char* handle;  // 00
};
