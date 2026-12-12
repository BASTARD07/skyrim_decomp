// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj135fb10, Obj135fb10::Function135fb10, g_unk135fb10_0, PtrA135fb10, PtrA135fb10::unk00, PtrA135fb10::unk08, PtrA135fb10::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA135fb10;

struct PtrA135fb10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

extern PtrA135fb10* (*g_unk135fb10_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj135fb10
{
public:
    void Function135fb10();
};
