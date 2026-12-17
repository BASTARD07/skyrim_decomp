// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13cf8a0, Function13cf8a0, Element13cf8a0, Function13cf970: GUESS(low) STANDIN; a range of 0x760-byte elements that runs one method over each; classes unknown
#pragma once

#include <cstdint>

class Element13cf8a0
{
public:
    void Function13cf970();

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    std::uint8_t unk18[0x748];  // 18
};

class Obj13cf8a0
{
public:
    void Function13cf8a0();

    Element13cf8a0* first;  // 00
    Element13cf8a0* last;   // 08
};
