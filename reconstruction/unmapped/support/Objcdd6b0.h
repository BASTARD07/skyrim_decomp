// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x675490, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objcdd6b0, Targetcdd6b0, Functioncdd6b0, Run, target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Targetcdd6b0
{
public:
    void Run();
};

class Objcdd6b0
{
public:
    void Functioncdd6b0();

    std::uint8_t unk00[0x430];  // 00
    Targetcdd6b0* target;  // 430
};
static_assert(offsetof(Objcdd6b0, target) == 0x430, "target offset");
