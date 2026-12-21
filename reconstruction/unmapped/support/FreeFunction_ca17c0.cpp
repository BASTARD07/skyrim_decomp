// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xca17c0 Functionca17c0
// Adapted bodies: none
#include "FreeFunction_ca17c0.h"

// Returns the C-string at base + *ioOffset and advances *ioOffset past its 4-byte-aligned length.
const char* Functionca17c0(const char* base, std::int32_t* ioOffset)
{
    const char* text = base + *ioOffset;
    std::int32_t len = 0;
    while (text[len] != '\0') {
        ++len;
    }
    ++len;
    while ((len & 3) != 0) {
        ++len;
    }
    *ioOffset += len;
    return text;
}
