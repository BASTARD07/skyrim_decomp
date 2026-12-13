// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja6c6e0, Obja6c6e0::Functiona6c6e0, Member0_a6c6e0, Callee585610, Callee15a743c, a_arg1, Obja6c6e0::unk00, Obja6c6e0::unk08, Obja6c6e0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja6c6e0;

struct Member0_a6c6e0
{
};

void Callee585610(Member0_a6c6e0*);  // callee at 0x585610, declared only
void Callee15a743c(Obja6c6e0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obja6c6e0
{
public:
    void Functiona6c6e0(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_a6c6e0 unk10;  // 10
};
