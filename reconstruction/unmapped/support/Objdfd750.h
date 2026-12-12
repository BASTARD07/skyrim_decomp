// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdfd750, Objdfd750::Functiondfd750, Calleedfe500, a_arg1, Objdfd750::unk00, Objdfd750::unk08, Objdfd750::unk10, Objdfd750::unk12, Objdfd750::unk14, Objdfd750::unk16, Objdfd750::unk18, Objdfd750::unk1A, DataAdfd750, DataAdfd750::unk00, DataAdfd750::unk08, DataAdfd750::unk10, DataAdfd750::unk12, DataAdfd750::unk14, DataAdfd750::unk16, DataAdfd750::unk18, DataAdfd750::unk1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdfd750;

struct DataAdfd750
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

void Calleedfe500(Objdfd750*, void*);  // callee at 0xdfe500, declared only

// A partial view of the class that owns the function.
class Objdfd750
{
public:
    Objdfd750& Functiondfd750(DataAdfd750* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t unk10;  // 10
    std::uint16_t unk12;  // 12
    std::uint16_t unk14;  // 14
    std::uint16_t unk16;  // 16
    std::uint16_t unk18;  // 18
    std::uint16_t unk1A;  // 1A
};
