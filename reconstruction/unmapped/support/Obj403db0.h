// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj403db0, Obj403db0::Function403db0, Callee403e60, local, a_arg1, Local403db0, Local403db0::unk00, Local403db0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj403db0;
struct Local403db0;

struct Local403db0
{
    Obj403db0* unk00;  // 00
    std::uint32_t unk08;  // 08
};

void Callee403e60(std::uint64_t, Local403db0*);  // callee at 0x403e60, declared only

// A partial view of the class that owns the function.
class Obj403db0
{
public:
    void Function403db0(std::uint64_t a_arg1);
};
