// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9169d0, Obj9169d0::Function9169d0, Callee924920, Callee9242d0, local, a_arg1, a_arg2, a_arg3, Local9169d0, Local9169d0::unk00, Local9169d0::unk08, Local9169d0::unk09, Local9169d0::unk0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj9169d0;
struct Local9169d0;

struct Local9169d0
{
    Obj9169d0* unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint8_t unk0A;  // 0A
};

std::uint64_t Callee924920();  // callee at 0x924920, declared only
void Callee9242d0(std::uint64_t, Local9169d0*);  // callee at 0x9242d0, declared only

// A partial view of the class that owns the function.
class Obj9169d0
{
public:
    void Function9169d0(std::uint8_t a_arg1, std::uint8_t a_arg2, std::uint8_t a_arg3);
};
