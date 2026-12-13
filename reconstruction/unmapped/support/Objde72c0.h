// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objde72c0, Objde72c0::Functionde72c0, Calleedf0ed0, Calleedeab40, a_arg1, a_arg2, a_arg3, Objde72c0::unk00, Objde72c0::unk08, Objde72c0::unk10, Objde72c0::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Calleedf0ed0();  // callee at 0xdf0ed0, declared only
void Calleedeab40(void*, std::uint32_t, std::uint32_t, std::uint64_t);  // callee at 0xdeab40, declared only

// A partial view of the class that owns the function.
class Objde72c0
{
public:
    Objde72c0& Functionde72c0(void* a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
