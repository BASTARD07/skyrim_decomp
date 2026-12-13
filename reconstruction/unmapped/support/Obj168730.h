// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj168730, Obj168730::Function168730, Callee17e840, Callee182fb0, a_arg1, PtrA168730, PtrA168730::unk00, PtrA168730::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj168730;
struct PtrA168730;

struct PtrA168730
{
    std::uint32_t unk00;  // 00
    float unk04;  // 04
};

std::uint64_t Callee17e840(Obj168730*, std::uint32_t);  // callee at 0x17e840, declared only
PtrA168730* Callee182fb0(std::uint64_t, std::uint64_t);  // callee at 0x182fb0, declared only

// A partial view of the class that owns the function.
class Obj168730
{
public:
    float Function168730(std::uint64_t a_arg1);
};
