// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj526260, Obj526260::Function526260, Obj526260::unk00, Obj526260::unk08, Obj526260::unk09, Obj526260::unk0A, Obj526260::unk0C, Obj526260::unk10, Obj526260::unk18, Obj526260::unk20, Obj526260::unk28, Obj526260::unk30, Obj526260::unk38, Obj526260::unk40, PtrA526260, PtrA526260::unk00, PtrA526260::unk08, PtrA526260::unk10, PtrB526260, PtrB526260::unk00, PtrB526260::unk08, PtrB526260::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA526260;
struct PtrB526260;

struct PtrA526260
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct PtrB526260
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA526260* unk10;  // 10
};

// A partial view of the class that owns the function.
class Obj526260
{
public:
    bool Function526260() const;

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    PtrB526260* unk40;  // 40
};
