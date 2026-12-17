// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj126e310, Function126e310, Element126e310, Function126ee30: GUESS(low) STANDIN; a range of 0x5A8-byte elements that runs one method over each; classes unknown
#pragma once

#include <cstdint>

class Element126e310
{
public:
    void Function126ee30();

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    std::uint8_t unk18[0x590];  // 18
};

class Obj126e310
{
public:
    void Function126e310();

    Element126e310* first;  // 00
    Element126e310* last;   // 08
};
