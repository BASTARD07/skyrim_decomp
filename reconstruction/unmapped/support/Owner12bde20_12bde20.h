// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12bd9c0 (unmapped/support/Owner12bd9c0_12bd9c0): source copied, names replaced by placeholders, and the function it calls set to this function's own (0x12c05e0).
// Owner12bde20, Owner12bde20::Function12bde20, Owner12bde20::Function12c05e0, State12bde20, Item12bde20, state, enabled, unk00, id: GUESS(low) STANDIN; only what the code uses is declared
// a_callback: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

// Shared state of the registry; only the flag the registration tests is declared.
struct State12bde20
{
    std::uint8_t unk00[10];  // 00
    std::uint8_t enabled;      // 0A
};

// One registration; only its id is declared.
struct Item12bde20
{
    std::uint8_t unk00[88];  // 00
    std::size_t  id;           // 58
};

class Owner12bde20
{
public:
    // When the registry is enabled, adds the callback and returns the id of the new entry, otherwise the largest size value.
    std::size_t Function12bde20(std::function<void()> a_callback);  // compared: 0x12bde20

    // Not reconstructed here: creates the entry for a callback, called at its address in the image.
    std::shared_ptr<Item12bde20> Function12c05e0(std::function<void()> a_callback);

    State12bde20* state;  // 00
};
