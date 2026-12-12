// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj403de0, Obj403de0::Function403de0, Callee403e60, local, a_arg1, Local403de0, Local403de0::unk00, Local403de0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj403de0;
struct Local403de0;

struct Local403de0
{
    Obj403de0* unk00;  // 00
    std::uint32_t unk08;  // 08
};

void Callee403e60(std::uint64_t, Local403de0*);  // callee at 0x403e60, declared only

// A partial view of the class that owns the function.
class Obj403de0
{
public:
    void Function403de0(std::uint64_t a_arg1);
};
