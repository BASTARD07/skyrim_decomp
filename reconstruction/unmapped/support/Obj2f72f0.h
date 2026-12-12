// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2f72f0, Obj2f72f0::Function2f72f0, Callee2f77f0, local, a_arg1, a_arg2, Local2f72f0, Local2f72f0::unk00, Local2f72f0::unk08, Local2f72f0::unk09, Local2f72f0::unk0A, Local2f72f0::unk0C, Local2f72f0::unk10, Local2f72f0::unk18, Local2f72f0::unk20, Local2f72f0::unk28, Local2f72f0::unk30, Local2f72f0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj2f72f0;
struct Local2f72f0;

struct Local2f72f0
{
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
};

void Callee2f77f0(Obj2f72f0*, Local2f72f0*);  // callee at 0x2f77f0, declared only

// A partial view of the class that owns the function.
class Obj2f72f0
{
public:
    std::uint64_t Function2f72f0(std::uint64_t a_arg1, std::uint8_t a_arg2);
};
