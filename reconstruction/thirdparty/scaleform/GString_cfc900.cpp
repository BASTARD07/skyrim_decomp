// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original
// 0xcfc900 GString::Functioncfc900
#include "GString_cfc900.h"

#include <cstring>
#include <intrin.h>

// Initializes a string buffer from a raw character span or shares the empty string node.
GString* GString::Functioncfc900(const char* src, std::size_t length)
{
    GStringData* block;
    if (length == 0) {
        // Atomically increment shared empty string reference count.
        _InterlockedExchangeAdd(&g_nullStringData.refCount, 1);
        block = &g_nullStringData;
    } else {
        block = static_cast<GStringData*>(g_stringHeap->Alloc(length + 0x10, 0));
        block->text[length] = 0;
        block->refCount = 1;
        block->size = length;
    }
    std::memcpy(block->text, src, length);
    node = block;
    return this;
}
