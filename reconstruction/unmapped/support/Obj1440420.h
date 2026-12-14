// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1440420, Obj1440420::Function1440420, g_unk1440420_0, PtrA1440420, PtrA1440420::unk00, PtrA1440420::unk08, PtrA1440420::unk10, PtrA1440420::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1440420;

struct PtrA1440420
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

extern PtrA1440420* (*g_unk1440420_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj1440420
{
public:
    void Function1440420();
};
