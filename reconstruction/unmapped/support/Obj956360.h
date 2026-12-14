// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj956360, Obj956360::Function956360, g_unk956360_0, Callee2f60c0, Callee9567f0, local, a_arg1, Obj956360::unk00, Obj956360::unk08, Local956360: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local956360;

struct Local956360
{

};

extern std::uint64_t g_unk956360_0;

void Callee2f60c0(std::uint64_t, Local956360*);  // callee at 0x2f60c0, declared only
void Callee9567f0(void*, std::uint64_t, Local956360*);  // callee at 0x9567f0, declared only

// A partial view of the class that owns the function.
class Obj956360
{
public:
    std::uint32_t Function956360(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
