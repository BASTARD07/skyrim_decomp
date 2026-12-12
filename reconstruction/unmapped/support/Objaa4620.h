// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa4620, Objaa4620::Functionaa4620, Calleeaa4330, Calleeaa43a0, local, a_arg1, a_arg2, Localaa4620, Localaa4620::unk00, Localaa4620::unk08, Localaa4620::unk10, Localaa4620::unk18, Localaa4620::unk20, Localaa4620::unk28, Localaa4620::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaa4620;
struct Localaa4620;

struct Localaa4620
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint8_t unk30;  // 30
};

void Calleeaa4330(Localaa4620*, std::uint64_t);  // callee at 0xaa4330, declared only
void Calleeaa43a0(Objaa4620*, std::uint64_t, Localaa4620*);  // callee at 0xaa43a0, declared only

// A partial view of the class that owns the function.
class Objaa4620
{
public:
    void Functionaa4620(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
