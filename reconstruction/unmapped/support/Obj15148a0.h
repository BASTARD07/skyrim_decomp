// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15148a0, Obj15148a0::Function15148a0, Callee1517630, local, a_arg1, a_arg2, a_arg3, a_arg4, Local15148a0, Local15148a0::unk00, Local15148a0::unk08, Local15148a0::unk10, Local15148a0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15148a0;
struct Local15148a0;

struct Local15148a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

void Callee1517630(Obj15148a0*, Local15148a0*);  // callee at 0x1517630, declared only

// A partial view of the class that owns the function.
class Obj15148a0
{
public:
    void Function15148a0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);
};
