// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a23c0, Obj4a23c0::Function4a23c0, a_arg1, Member0_4a23c0, Member0_4a23c0::unk00, Member0_4a23c0::unk08, Callee3ae570, Obj4a23c0::unk00, Obj4a23c0::unk08, Obj4a23c0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_4a23c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

std::uint64_t Callee3ae570(Member0_4a23c0*, std::uint64_t, std::uint32_t, std::uint8_t*);  // callee at 0x3ae570, declared only

// A partial view of the class that owns the function.
class Obj4a23c0
{
public:
    std::uint64_t Function4a23c0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_4a23c0 unk10;  // 10
};
