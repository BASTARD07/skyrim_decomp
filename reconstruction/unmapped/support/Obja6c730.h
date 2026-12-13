// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja6c730, Obja6c730::Functiona6c730, Member0_a6c730, Callee125ad10, Callee15a743c, a_arg1, Obja6c730::unk00, Obja6c730::unk08, Obja6c730::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja6c730;

struct Member0_a6c730
{
};

void Callee125ad10(Member0_a6c730*);  // callee at 0x125ad10, declared only
void Callee15a743c(Obja6c730*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obja6c730
{
public:
    void Functiona6c730(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_a6c730 unk10;  // 10
};
