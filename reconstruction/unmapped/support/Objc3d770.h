// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc3d770, Objc3d770::Functionc3d770, Calleec3cda0, Objc3d770::unk00, Objc3d770::unk08, Objc3d770::unk10, Objc3d770::unk18, Objc3d770::unk1C, Objc3d770::unk20, Objc3d770::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleec3cda0(void*, std::uint32_t);  // callee at 0xc3cda0, declared only

// A partial view of the class that owns the function.
class Objc3d770
{
public:
    void Functionc3d770();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
