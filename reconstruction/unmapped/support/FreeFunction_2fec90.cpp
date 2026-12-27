// Source exposure: binary-analysis (this project's unit for 0xa2ea70; the pinned image listing).
// Code origin: original, from the pinned image listing; adapted from reconstruction/unmapped/support/FreeFunction_a2ea70.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Function2fec90, from Functiona2ea70 (reconstruction/unmapped/support/FreeFunction_a2ea70.cpp)
// 0x2fec90 Function2fec90
// CI hash: 0x2fec90 ?Function2fec90@@YAIPEAVStorage_a2ea70@@AEAUFixedString_2fec90@@_N@Z
#include "FreeFunction_2fec90.h"

// guess: reads a string with its length in front and gives a copy of it to the caller.
std::uint32_t Function2fec90(Storage_a2ea70* a_storage, FixedString_2fec90& a_out, bool a_shortLength)
{
    FixedString_2fec90 value;
    std::uint32_t      length = 0;
    std::uint32_t      err;
    if (a_shortLength) {
        std::uint16_t shortLen = 0;
        err = a_storage->ReadValue(shortLen);
        length = shortLen;
    } else {
        err = a_storage->ReadValue(length);
    }

    if (length == static_cast<std::uint32_t>(-1)) {
        err = 1;
    } else if (err == 0) {
        if (length != 0) {
            ScrapBuffer_a2ea70 scrap(length + 1, 8);
            char* const text = static_cast<char*>(scrap.buffer);
            err = a_storage->Read(length, reinterpret_cast<std::uint8_t*>(text));
            text[length] = 0;
            value = FixedString_2fec90(text);
        } else {
            value = GetEmptyString2fec90();
        }
    }
    const FixedStringCopy_2fec90 result(value);
    a_out = result;
    return err;
}
