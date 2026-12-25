// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125b430 Record125b430::FromText
// CI hash: 0x125b430 ?FromText@Record125b430@@SA?AV1@PEBD@Z
// Adapted bodies: none
#include "Record125b430_125b430.h"

#include <cstddef>
#include <cstring>

// The kind of a record that keeps its text.
constexpr int kKindText = 2;

// The longest text that Function125b090 turns into a number.
constexpr std::size_t kMostHashed = 0x20;

// A text with a known start is taken apart. Another one becomes a number when it is short and is kept when it is long.
Record125b430 Record125b430::FromText(const char* a_text)
{
    if (Function125bbe0(a_text) == -1) {
        if (std::strlen(a_text) > kMostHashed) {
            return Record125b430(kKindText, 0, a_text);
        }
        return Record125b430(0, 0, Function125b090(a_text));
    }
    return Record125b430(a_text);
}
