// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj126e210, Function126e210, Element126e210, Function126e8c0: GUESS(low) STANDIN; a range of 0x108-byte elements that runs one method over each; classes unknown
#pragma once

#include <cstdint>

class Element126e210
{
public:
    void Function126e8c0();

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    std::uint8_t unk18[0xF0];  // 18
};

class Obj126e210
{
public:
    void Function126e210();

    Element126e210* first;  // 00
    Element126e210* last;   // 08
};
