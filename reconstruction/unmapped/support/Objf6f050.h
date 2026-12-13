// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf6f050, Objf6f050::Functionf6f050, Calleef601e0, Member0_f6f050, Calleeef31c0, a_arg1, Objf6f050::unk00, Objf6f050::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_f6f050
{
};

void Calleef601e0();  // callee at 0xf601e0, declared only
void Calleeef31c0(Member0_f6f050*, std::uint64_t);  // callee at 0xef31c0, declared only

// A partial view of the class that owns the function.
class Objf6f050
{
public:
    void Functionf6f050(std::uint64_t a_arg1);

    std::uint32_t unk00;  // 00
    Member0_f6f050 unk04;  // 04
};
