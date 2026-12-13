// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15a88d4, Obj15a88d4::Function15a88d4, Callee15a88f4, a_arg1, a_arg2, a_arg3, DataC15a88d4, DataC15a88d4::unk00, DataC15a88d4::unk08, DataC15a88d4::unk10, DataC15a88d4::unk18, DataC15a88d4::unk20, DataC15a88d4::unk28, DataC15a88d4::unk30, DataC15a88d4::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataC15a88d4;

struct DataC15a88d4
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    void* unk38;  // 38
};

void Callee15a88f4(std::uint64_t, DataC15a88d4*, void*);  // callee at 0x15a88f4, declared only

// A partial view of the class that owns the function.
class Obj15a88d4
{
public:
    std::uint32_t Function15a88d4(std::uint64_t a_arg1, void* a_arg2, DataC15a88d4* a_arg3);
};
