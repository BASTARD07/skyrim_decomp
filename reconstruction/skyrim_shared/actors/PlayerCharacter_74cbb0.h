// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter, Function74cbb0, Holder74cbb0, Target74cbb0: GUESS(low); names invented for the members the function reads
// CreateRefHandle17e640, kNullHandle: GUESS(low); the callee and the data word the listing loads
#pragma once

#include <cstddef>
#include <cstdint>

// The source object a handle is built from: it carries a flag word at 0x28 whose low ten bits
// decide whether a fresh handle has to be made.
struct Target74cbb0
{
    std::uint8_t  unk00[0x28]; // 00
    std::uint32_t flags28;     // 28
};
static_assert(offsetof(Target74cbb0, flags28) == 0x28, "Target74cbb0 flags28 offset");

// A holder with a pointer array at 0x18 and its element count word at 0x28.
struct Holder74cbb0
{
    std::uint8_t  unk00[0x18]; // 00
    Target74cbb0** data18;     // 18
    std::uint8_t  unk20[0x08]; // 20
    std::uint32_t count28;     // 28
};
static_assert(offsetof(Holder74cbb0, data18) == 0x18, "Holder74cbb0 data18 offset");
static_assert(offsetof(Holder74cbb0, count28) == 0x28, "Holder74cbb0 count28 offset");

extern std::uint32_t kNullHandle;

void CreateRefHandle17e640(std::uint32_t* a_out, Target74cbb0* a_target);

class PlayerCharacter
{
public:
    // Stores a handle into a_out and returns a_out: the null handle when the first held target
    // carries no flag bits, a made handle otherwise, and the stored word at 0x934 when the holder
    // is absent or empty.
    std::uint32_t* Function74cbb0(std::uint32_t* a_out);

    std::uint8_t  unk000[0x934]; // 000
    std::uint32_t unk934;        // 934
    Holder74cbb0* unk938;        // 938
};
static_assert(offsetof(PlayerCharacter, unk934) == 0x934, "PlayerCharacter unk934 offset");
static_assert(offsetof(PlayerCharacter, unk938) == 0x938, "PlayerCharacter unk938 offset");
