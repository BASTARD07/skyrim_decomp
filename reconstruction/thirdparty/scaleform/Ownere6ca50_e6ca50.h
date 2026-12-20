// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere6ca50, Targete6ca50, Functione6ca50, unk00, unk08, unk10, unk18, Slot00, Slot01, Slot02, Slot03: GUESS(low) STANDIN; the owner is unknown, the held object and its slot 03 are observed, filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

class Targete6ca50
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
};

class Ownere6ca50
{
public:
    void Functione6ca50();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Targete6ca50* unk18;  // 18
};
