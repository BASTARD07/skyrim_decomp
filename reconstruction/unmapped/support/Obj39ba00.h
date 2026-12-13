// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj39ba00, Obj39ba00::Function39ba00, Callee39c340, Callee39c100, local, a_arg1, a_arg2, Local39ba00, Local39ba00::unk00, Local39ba00::unk08, Local39ba00::unk0C, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj39ba00;
struct Local39ba00;

struct Local39ba00
{
    Obj39ba00* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

std::uint64_t Callee39c340();  // callee at 0x39c340, declared only
void Callee39c100(std::uint64_t, Local39ba00*);  // callee at 0x39c100, declared only

// A partial view of the class that owns the function.
class Obj39ba00
{
public:
    static void Function39ba00(Obj39ba00* a_arg0, std::uint32_t a_arg1, std::uint32_t a_arg2);
};
