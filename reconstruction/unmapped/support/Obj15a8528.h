// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15a8528, Obj15a8528::Function15a8528, g_unk15a8528_0, g_unk15a8528_1, g_unk15a8528_2, g_unk15a8528_3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15a8528;

extern void (*g_unk15a8528_0)(std::uint32_t);
extern void (*g_unk15a8528_1)(Obj15a8528*);
extern std::uint64_t (*g_unk15a8528_2)();
extern void (*g_unk15a8528_3)(std::uint64_t, std::uint32_t);

// A partial view of the class that owns the function.
class Obj15a8528
{
public:
    void Function15a8528();
};
