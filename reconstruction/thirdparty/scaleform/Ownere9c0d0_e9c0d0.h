// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere9c0d0: GUESS(low) STANDIN; its table repeats the wrapper's slots except for 00, 02, 08 and 12
#pragma once

#include "Ownere15bc0_e15bc0.h"

// A wrapper of the same kind that also copes with holding nothing.
class Ownere9c0d0 : public Ownere15bc0
{
public:
    std::int32_t Slot08() override;  // 08
};
