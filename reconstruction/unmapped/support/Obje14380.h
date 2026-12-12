// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje14380, Obje14380::Functione14380, g_unke14380_0, local, Locale14380, Locale14380::unk00, Locale14380::unk08, Locale14380::unk10, Locale14380::unk18, Locale14380::unk20, Locale14380::unk24, Locale14380::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Locale14380;

struct Locale14380
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
};

extern void (*g_unke14380_0)(Locale14380*);

// A partial view of the class that owns the function.
class Obje14380
{
public:
    std::uint32_t Functione14380();
};
