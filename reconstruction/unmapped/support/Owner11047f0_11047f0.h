// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x11047b0 (unmapped/support/Owner11047b0_11047b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner11047f0, Owner11047f0::Function11047f0, Owner11047f0::unk00, Owner11047f0::unk08, Owner11047f0::target, Command11047f0, Command11047f0::id, Command11047f0::unk0c, Command11047f0::mode: GUESS(low); only what the function uses is declared
// Unlock1123fe0: GUESS(low) STANDIN; declared in the included header, not here
// Function1123fe0: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bscore/Unlock1123fe0.h"

// Small command object built locally and passed to the callee; only what the function uses is declared.
class Command11047f0
{
public:
    // Fills in the identifier and the mode.
    Command11047f0() : id(0x1ffff), mode(1) {}

    virtual ~Command11047f0() = default;

    std::uint32_t id;     // 08
    std::uint32_t unk0c;  // 0C
    std::uint8_t  mode;   // 10
};

class Owner11047f0
{
public:
    // Builds a command with mode zero and passes it to the target member.
    void Function11047f0();

    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    Unlock1123fe0 target;     // 10
};