// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj126e350, Function126e350, Element126e350, Function126ef60: GUESS(low) STANDIN; a range of 0x380-byte elements that runs one method over each; classes unknown
#pragma once

#include <cstdint>

class Element126e350
{
public:
    void Function126ef60();

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    std::uint8_t unk18[0x368];  // 18
};

class Obj126e350
{
public:
    void Function126e350();

    Element126e350* first;  // 00
    Element126e350* last;   // 08
};
