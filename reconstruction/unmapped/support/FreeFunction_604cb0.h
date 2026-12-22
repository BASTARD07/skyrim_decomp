// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function604cb0, Callable604cb0, FuncBox604cb0, g_flag32147a4, Helper604800: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Callable604cb0
{
public:
    virtual void Invoke();
};
static_assert(sizeof(Callable604cb0) == 0x08, "Callable604cb0 size");

struct FuncBox604cb0
{
    Callable604cb0 callable00;  // 00
    std::uint8_t unk08[0x30];   // 08
    Callable604cb0* active38;   // 38
};
static_assert(sizeof(FuncBox604cb0) == 0x40, "FuncBox604cb0 size");
static_assert(offsetof(FuncBox604cb0, active38) == 0x38, "active38 offset");

extern std::uint8_t g_flag32147a4;              // external: 0x32147a4
extern void Helper604800(FuncBox604cb0* box);   // external: 0x604800

void Function604cb0();
