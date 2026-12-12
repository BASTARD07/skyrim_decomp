// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbec7e0, Objbec7e0::Functionbec7e0, Calleebd2ff0, g_unkbec7e0_0, Calleebca010, a_arg1, PtrAbec7e0, PtrAbec7e0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbec7e0;
struct PtrAbec7e0;

struct PtrAbec7e0
{
    std::uint64_t unk00;  // 00
};

extern std::uint64_t g_unkbec7e0_0;

PtrAbec7e0* Calleebd2ff0(std::uint64_t);  // callee at 0xbd2ff0, declared only
std::uint32_t Calleebca010(std::uint64_t, Objbec7e0*, std::uint64_t);  // callee at 0xbca010, declared only

// A partial view of the class that owns the function.
class Objbec7e0
{
public:
    std::uint32_t Functionbec7e0(std::uint64_t a_arg1);
};
