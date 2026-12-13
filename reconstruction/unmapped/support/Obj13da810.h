// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13da810, Obj13da810::Function13da810, a_arg0, g_unk13da810_0, Callee13da890: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern const wchar_t g_unk13da810_0[];

void Callee13da890(const wchar_t*, const wchar_t*, std::uint64_t*);  // callee at 0x13da890, declared only

// A partial view of the class that owns the function.
class Obj13da810
{
public:
    static std::uint64_t Function13da810(const wchar_t* a_arg0);
};
