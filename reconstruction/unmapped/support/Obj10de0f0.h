// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10de0f0, Obj10de0f0::Function10de0f0, Calleece12e0, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, Obj10de0f0::unk00, Obj10de0f0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleece12e0(void*, std::uint8_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0xce12e0, declared only

// A partial view of the class that owns the function.
class Obj10de0f0
{
public:
    void Function10de0f0(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_arg5);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
