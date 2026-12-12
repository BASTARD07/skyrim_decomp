// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcfcbf0, Objcfcbf0::Functioncfcbf0, Calleecff3c0, a_arg1, a_arg2, Objcfcbf0::unk00, Objcfcbf0::unk08, Objcfcbf0::unk10, Objcfcbf0::unk18, Objcfcbf0::unk20, Objcfcbf0::unk21, Objcfcbf0::unk22, Objcfcbf0::unk24, Objcfcbf0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleecff3c0();  // callee at 0xcff3c0, declared only

// A partial view of the class that owns the function.
class Objcfcbf0
{
public:
    Objcfcbf0& Functioncfcbf0(void* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
};
