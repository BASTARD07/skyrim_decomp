// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6b7160, Obj6b7160::Function6b7160, Callee6c0db0, Callee6bf4b0, local, a_arg1, Local6b7160, Local6b7160::unk00, Local6b7160::unk08, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6b7160;
struct Local6b7160;

struct Local6b7160
{
    Obj6b7160* unk00;  // 00
    std::uint64_t unk08;  // 08
};

std::uint64_t Callee6c0db0();  // callee at 0x6c0db0, declared only
void Callee6bf4b0(std::uint64_t, Local6b7160*);  // callee at 0x6bf4b0, declared only

// A partial view of the class that owns the function.
class Obj6b7160
{
public:
    static void Function6b7160(Obj6b7160* a_arg0, std::uint64_t a_arg1);
};
