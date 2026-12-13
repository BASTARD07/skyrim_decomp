// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeacf20, Objeacf20::Functioneacf20, g_unkeacf20_0, local, Localeacf20, Localeacf20::unk00, Localeacf20::unk08, Localeacf20::unk10, Localeacf20::unk14, Localeacf20::unk18, Localeacf20::unk20, Localeacf20::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objeacf20;
struct Localeacf20;

struct Localeacf20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

extern std::uint32_t (*g_unkeacf20_0)(Objeacf20*, Localeacf20*);

// A partial view of the class that owns the function.
class Objeacf20
{
public:
    std::uint32_t Functioneacf20();
};
