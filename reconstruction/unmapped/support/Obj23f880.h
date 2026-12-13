// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj23f880, Obj23f880::Function23f880, Callee241aa0, Callee2411a0, local, a_arg1, a_arg2, a_arg3, Local23f880, Local23f880::unk00, Local23f880::unk08, Local23f880::unk10, Local23f880::unk14, Local23f880::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj23f880;
struct Local23f880;

struct Local23f880
{
    Obj23f880* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
};

std::uint64_t Callee241aa0();  // callee at 0x241aa0, declared only
void Callee2411a0(std::uint64_t, Local23f880*);  // callee at 0x2411a0, declared only

// A partial view of the class that owns the function.
class Obj23f880
{
public:
    void Function23f880(std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);
};
