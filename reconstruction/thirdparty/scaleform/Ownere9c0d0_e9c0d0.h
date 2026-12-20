// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere9c0d0, kNothingHeld: GUESS(low) STANDIN; a partial view, its slots 00, 02 and 12 are its own too and are not written here
#pragma once

#include <cstdint>

#include "Ownere15bc0_e15bc0.h"

// A wrapper of the same kind that also copes with holding nothing.
class Ownere9c0d0 : public Ownere15bc0
{
public:
    // guess: the answer when nothing is held
    static constexpr std::int32_t kNothingHeld = 0x1001;

    std::int32_t Slot08() override;  // 08
};
