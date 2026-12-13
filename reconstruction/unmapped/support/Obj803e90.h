// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj803e90, Obj803e90::Function803e90, Callee8053c0, Callee805180, local, a_arg1, a_arg2, Local803e90, Local803e90::unk00, Local803e90::unk08, Local803e90::unk10, Local803e90::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj803e90;
struct Local803e90;

struct Local803e90
{
    Obj803e90* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

std::uint64_t Callee8053c0();  // callee at 0x8053c0, declared only
void Callee805180(std::uint64_t, Local803e90*);  // callee at 0x805180, declared only

// A partial view of the class that owns the function.
class Obj803e90
{
public:
    void Function803e90(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
