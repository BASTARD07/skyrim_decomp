// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1378be0, Function1378be0, Element1378be0, Function12dc260: GUESS(low) STANDIN; a range of 0x2040-byte elements that runs one method over each; classes unknown
#pragma once

#include <cstdint>

class Element1378be0
{
public:
    void Function12dc260();

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    std::uint8_t unk18[0x2028];  // 18
};

class Obj1378be0
{
public:
    void Function1378be0();

    Element1378be0* first;  // 00
    Element1378be0* last;   // 08
};
