// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13bd1d0, Obj13bd1d0::Function13bd1d0, g_unk13bd1d0_0, Callee13bd3d0, local, Obj13bd1d0::unk00, Obj13bd1d0::unk08, Local13bd1d0, Local13bd1d0::unk00, Local13bd1d0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local13bd1d0;

struct Local13bd1d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern std::uint64_t (*g_unk13bd1d0_0)(std::uint32_t);
void Callee13bd3d0(std::uint64_t, Local13bd1d0*);  // callee at 0x13bd3d0, declared only

// A partial view of the class that owns the function.
class Obj13bd1d0
{
public:
    void Function13bd1d0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
