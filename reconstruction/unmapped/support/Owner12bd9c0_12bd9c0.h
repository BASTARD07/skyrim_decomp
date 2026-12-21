// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// Owner12bd9c0, Owner12bd9c0::Function12bd9c0, Owner12bd9c0::Function12c02c0, State12bd9c0, Item12bd9c0, state, enabled, unk00, id: GUESS(low) STANDIN; only what the code uses is declared
// a_callback: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

// Shared state of the registry; only the flag the registration tests is declared.
struct State12bd9c0
{
    std::uint8_t unk00[10];  // 00
    std::uint8_t enabled;      // 0A
};

// One registration; only its id is declared.
struct Item12bd9c0
{
    std::uint8_t unk00[88];  // 00
    std::size_t  id;           // 58
};

class Owner12bd9c0
{
public:
    // When the registry is enabled, adds the callback and returns the id of the new entry, otherwise the largest size value.
    std::size_t Function12bd9c0(std::function<void()> a_callback);  // compared: 0x12bd9c0

    // Not reconstructed here: creates the entry for a callback, called at its address in the image.
    std::shared_ptr<Item12bd9c0> Function12c02c0(std::function<void()> a_callback);

    State12bd9c0* state;  // 00
};
