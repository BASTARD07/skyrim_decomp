// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj972ad0, Obj972ad0::Function972ad0, g_unk972ad0_0, g_unk972ad0_1, Callee1169530, Callee96ae30, a_arg1, Obj972ad0::unk00, Obj972ad0::unk08, Obj972ad0::unk10, Obj972ad0::unk18, Obj972ad0::unk1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk972ad0_1;
extern std::uint64_t g_unk972ad0_0;

std::uint8_t Callee1169530(std::uint64_t, std::uint64_t);  // callee at 0x1169530, declared only
void Callee96ae30(void*, std::uint8_t, std::uint32_t, std::uint32_t);  // callee at 0x96ae30, declared only

// A partial view of the class that owns the function.
class Obj972ad0
{
public:
    void Function972ad0(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
