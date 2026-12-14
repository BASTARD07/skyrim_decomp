// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc000f0, Objc000f0::Functionc000f0, Member0_c000f0, Calleec00120, a_arg1, a_arg2, a_arg3, Objc000f0::unk00, Objc000f0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc000f0;

struct Member0_c000f0
{
};

void Calleec00120(Objc000f0*, Member0_c000f0*, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0xc00120, declared only

// A partial view of the class that owns the function.
class Objc000f0
{
public:
    void Functionc000f0(std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);

    std::uint32_t unk00;  // 00
    Member0_c000f0 unk04;  // 04
};
