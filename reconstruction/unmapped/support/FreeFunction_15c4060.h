// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15c4060, Sink_15c4060, Owner_15c4060: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Sink_15c4060
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Trigger();
};

struct Owner_15c4060
{
    std::uint8_t unk00[0x58];  // 0x00
    Sink_15c4060* primary;     // 0x58
    Sink_15c4060* secondary;   // 0x60
    std::uint8_t unk68[0x1c];  // 0x68
    bool triggerSecondary;     // 0x84
};
static_assert(offsetof(Owner_15c4060, primary) == 0x58, "primary offset");
static_assert(offsetof(Owner_15c4060, secondary) == 0x60, "secondary offset");
static_assert(offsetof(Owner_15c4060, triggerSecondary) == 0x84, "triggerSecondary offset");

void Function15c4060(Owner_15c4060* a_owner);  // compared: 0x15c4060
