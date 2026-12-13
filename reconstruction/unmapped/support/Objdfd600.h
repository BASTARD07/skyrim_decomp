// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdfd600, Objdfd600::Functiondfd600, Calleedfe500, a_arg1, Objdfd600::unk00, Objdfd600::unk04, Objdfd600::unk08, Objdfd600::unk10, Objdfd600::unk12, Objdfd600::unk14, Objdfd600::unk16, Objdfd600::unk18, Objdfd600::unk1A, DataAdfd600, DataAdfd600::unk00, DataAdfd600::unk08, DataAdfd600::unk10, DataAdfd600::unk12, DataAdfd600::unk14, DataAdfd600::unk16, DataAdfd600::unk18, DataAdfd600::unk1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdfd600;

struct DataAdfd600
{
    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    std::uint16_t unk10;  // 10
    std::uint16_t unk12;  // 12
    std::uint16_t unk14;  // 14
    std::uint16_t unk16;  // 16
    std::uint16_t unk18;  // 18
    std::uint16_t unk1A;  // 1A
};

void Calleedfe500(Objdfd600*, void*);  // callee at 0xdfe500, declared only

// A partial view of the class that owns the function.
class Objdfd600
{
public:
    Objdfd600& Functiondfd600(DataAdfd600* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint16_t unk10;  // 10
    std::uint16_t unk12;  // 12
    std::uint16_t unk14;  // 14
    std::uint16_t unk16;  // 16
    std::uint16_t unk18;  // 18
    std::uint16_t unk1A;  // 1A
};
