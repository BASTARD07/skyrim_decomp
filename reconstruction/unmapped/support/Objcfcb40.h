// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcfcb40, Objcfcb40::Functioncfcb40, Calleecfdf30, a_arg1, a_arg2, a_arg3, Objcfcb40::unk00, Objcfcb40::unk08, Objcfcb40::unk10, Objcfcb40::unk18, Objcfcb40::unk20, Objcfcb40::unk21, Objcfcb40::unk22, Objcfcb40::unk24, Objcfcb40::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleecfdf30();  // callee at 0xcfdf30, declared only

// A partial view of the class that owns the function.
class Objcfcb40
{
public:
    Objcfcb40& Functioncfcb40(void* a_arg1, void* a_arg2, std::uint64_t a_arg3);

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
