// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj73afe0, Obj73afe0::Function73afe0, Callee73b800, Callee73b380, local, a_arg1, Local73afe0, Local73afe0::unk00, Local73afe0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj73afe0;
struct Local73afe0;

struct Local73afe0
{
    Obj73afe0* unk00;  // 00
    std::uint32_t unk08;  // 08
};

std::uint64_t Callee73b800();  // callee at 0x73b800, declared only
void Callee73b380(std::uint64_t, Local73afe0*);  // callee at 0x73b380, declared only

// A partial view of the class that owns the function.
class Obj73afe0
{
public:
    void Function73afe0(std::uint32_t a_arg1);
};
