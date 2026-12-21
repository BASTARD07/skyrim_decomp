// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x11047b0 (unmapped/support/Owner11047b0_11047b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1104830, Owner1104830::Function1104830, Owner1104830::unk00, Owner1104830::unk08, Owner1104830::target, Command1104830, Command1104830::id, Command1104830::unk0c, Command1104830::mode: GUESS(low); only what the function uses is declared
// Unlock1123fe0: GUESS(low) STANDIN; declared in the included header, not here
// Function1123fe0: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bscore/Unlock1123fe0.h"

// Small command object built locally and passed to the callee; only what the function uses is declared.
class Command1104830
{
public:
    // Fills in the identifier and the mode.
    Command1104830() : id(0x1ffff), mode(3) {}

    virtual ~Command1104830() = default;

    std::uint32_t id;     // 08
    std::uint32_t unk0c;  // 0C
    std::uint8_t  mode;   // 10
};

class Owner1104830
{
public:
    // Builds a command with mode three and passes it to the target member.
    void Function1104830();

    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    Unlock1123fe0 target;     // 10
};