// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj762370, Obj762370::Function762370, Callee76f150, Callee76cb10, local, a_arg1, a_arg2, Local762370, Local762370::unk00, Local762370::unk08, Local762370::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj762370;
struct Local762370;

struct Local762370
{
    Obj762370* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

std::uint64_t Callee76f150();  // callee at 0x76f150, declared only
void Callee76cb10(std::uint64_t, Local762370*);  // callee at 0x76cb10, declared only

// A partial view of the class that owns the function.
class Obj762370
{
public:
    void Function762370(std::uint32_t a_arg1, std::uint32_t a_arg2);
};
