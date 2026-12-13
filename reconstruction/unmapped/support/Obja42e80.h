// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja42e80, Obja42e80::Functiona42e80, Callee9b2680, Member0_a42e80, Callee9d1ad0, a_arg1, Obja42e80::unk00, Obja42e80::unk08, Obja42e80::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja42e80;

struct Member0_a42e80
{
};

std::uint8_t Callee9b2680(Obja42e80*, std::uint64_t);  // callee at 0x9b2680, declared only
std::uint8_t Callee9d1ad0(std::uint64_t, Member0_a42e80*);  // callee at 0x9d1ad0, declared only

// A partial view of the class that owns the function.
class Obja42e80
{
public:
    bool Functiona42e80(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_a42e80 unk10;  // 10
};
