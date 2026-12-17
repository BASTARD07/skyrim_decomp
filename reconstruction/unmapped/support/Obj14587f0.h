// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14587f0, Function14587f0, Element14587f0, Function1458850: GUESS(low) STANDIN; a range of 0x50-byte elements that runs one method over each; classes unknown
#pragma once

#include <cstdint>

class Element14587f0
{
public:
    void Function1458850();

    void* unk00;  // 00
    std::uint8_t unk08[0x48];  // 08
};

class Obj14587f0
{
public:
    void Function14587f0();

    Element14587f0* first;  // 00
    Element14587f0* last;   // 08
};
