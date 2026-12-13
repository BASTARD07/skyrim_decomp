// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj525f70, Obj525f70::Function525f70, Obj525f70::unk00, Obj525f70::unk08, Obj525f70::unk09, Obj525f70::unk0A, Obj525f70::unk0C, Obj525f70::unk10, Obj525f70::unk18, Obj525f70::unk20, Obj525f70::unk28, Obj525f70::unk30, Obj525f70::unk38, Obj525f70::unk40, PtrA525f70, PtrA525f70::unk00, PtrA525f70::unk08, PtrA525f70::unk10, PtrB525f70, PtrB525f70::unk00, PtrB525f70::unk08, PtrB525f70::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA525f70;
struct PtrB525f70;

struct PtrA525f70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct PtrB525f70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA525f70* unk10;  // 10
};

// A partial view of the class that owns the function.
class Obj525f70
{
public:
    bool Function525f70() const;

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
    PtrB525f70* unk40;  // 40
};
