// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13da670, Obj13da670::Function13da670, Callee13d9f30, local, a_arg1, Local13da670, Local13da670::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13da670;
struct Local13da670;

struct Local13da670
{
    std::uint32_t unk00;  // 00
};

void Callee13d9f30(Obj13da670*, std::uint32_t, std::uint64_t, Local13da670*);  // callee at 0x13d9f30, declared only

// A partial view of the class that owns the function.
class Obj13da670
{
public:
    void Function13da670(std::uint64_t a_arg1);
};
