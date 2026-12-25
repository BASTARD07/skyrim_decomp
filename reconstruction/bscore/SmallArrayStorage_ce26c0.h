// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArrayStorage_ce26c0::Reserve, allocSize, usingInternalBuffer, heapBuffer, internalBuffer, buffer, result, newSize, bytes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// SmallArrayStorage_ce26c0, SmallArrayBuffer_ce26c0, a_minimum, a_elementSize, a_internalSize, memory: GUESS(low); the storage of an array that keeps a few elements in itself
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
#pragma once

#include <cstdint>

// Where the elements are: on the heap, or in the array itself.
union SmallArrayBuffer_ce26c0 {
    void* heapBuffer;        // 00
    char internalBuffer[8];  // 00
};

// The storage and how many elements fit in it.
struct SmallArrayStorage_ce26c0 {
    bool Reserve(std::uint32_t a_minimum, std::uint32_t a_elementSize, std::uint32_t a_internalSize);  // compared: 0xce26c0

    std::uint32_t allocSize : 31;           // 00
    std::uint32_t usingInternalBuffer : 1;  // 00
    SmallArrayBuffer_ce26c0 buffer;         // 08
};
