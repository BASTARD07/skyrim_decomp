// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf6f530, Objf6f530::Functionf6f530, Calleef601e0, Member0_f6f530, Calleeef9490, a_arg1, Objf6f530::unk00, Objf6f530::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_f6f530
{
};

void Calleef601e0();  // callee at 0xf601e0, declared only
void Calleeef9490(Member0_f6f530*, std::uint64_t);  // callee at 0xef9490, declared only

// A partial view of the class that owns the function.
class Objf6f530
{
public:
    void Functionf6f530(std::uint64_t a_arg1);

    std::uint32_t unk00;  // 00
    Member0_f6f530 unk04;  // 04
};
