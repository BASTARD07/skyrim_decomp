// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf08430 Functionf08430
// Adapted bodies: none
#include "FreeFunction_f08430.h"

// Writes the byte value to the flag field at offset 0x43 of every 0x50-byte element in the array.
void Functionf08430(Array_f08430* a_array, std::uint8_t a_value)
{
    const std::uint32_t count = a_array->count;
    for (std::uint32_t i = 0; i < count; ++i) {
        a_array->data[i].flag = a_value;
    }
}
