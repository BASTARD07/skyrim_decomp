// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120b990, Obj120b990::Function120b990, Callee11c37b0, local2, local1, a_arg1, a_arg2, Local1_120b990, Local1_120b990::unk00, Local1_120b990::unk08, Local2_120b990: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj120b990;
struct Local1_120b990;
struct Local2_120b990;

struct Local1_120b990
{
    Obj120b990* unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Local2_120b990
{
    std::uint64_t unk00;  // 00
};

void Callee11c37b0(Local1_120b990*, Local2_120b990*, Local2_120b990*, std::uint64_t);  // callee at 0x11c37b0, declared only

// A partial view of the class that owns the function.
class Obj120b990
{
public:
    void Function120b990(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
