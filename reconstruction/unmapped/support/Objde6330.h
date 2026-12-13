// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objde6330, Objde6330::Functionde6330, i, Calleedebb00, Objde6330::unk00, Objde6330::unk08, Objde6330::unk10, Objde6330::unk18, Objde6330::unk1C, Objde6330::unk20, Objde6330::unk24, Objde6330::unk28, Objde6330::unk30, Objde6330::unk38, DataAde6330, DataAde6330::unk00, DataAde6330::unk08, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAde6330;

struct DataAde6330
{
    void* unk00;  // 00
    void* unk08;  // 08
};

void Calleedebb00(void*, void*, std::uint32_t, void*);  // callee at 0xdebb00, declared only

// A partial view of the class that owns the function.
class Objde6330
{
public:
    void Functionde6330(DataAde6330* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    Objde6330** unk30;  // 30
    std::uint64_t unk38;  // 38
};
