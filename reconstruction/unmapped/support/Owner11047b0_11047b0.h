// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner11047b0, Owner11047b0::Function11047b0, Owner11047b0::unk00, Owner11047b0::unk08, Owner11047b0::target, Command11047b0, Command11047b0::id, Command11047b0::unk0c, Command11047b0::mode: GUESS(low); only what the function uses is declared
// Unlock1123fe0: GUESS(low) STANDIN; declared in the included header, not here
// Function1123fe0: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bscore/Unlock1123fe0.h"

// Small command object built locally and passed to the callee; only what the function uses is declared.
class Command11047b0
{
public:
    // Fills in the identifier and the mode.
    Command11047b0() : id(0x1ffff), mode(0) {}

    virtual ~Command11047b0() = default;

    std::uint32_t id;     // 08
    std::uint32_t unk0c;  // 0C
    std::uint8_t  mode;   // 10
};

class Owner11047b0
{
public:
    // Builds a command with mode zero and passes it to the target member.
    void Function11047b0();

    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    Unlock1123fe0 target;     // 10
};