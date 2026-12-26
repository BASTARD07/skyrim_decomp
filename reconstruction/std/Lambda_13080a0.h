// Source exposure: mixed (the pinned image listing; declarations of merged units, labelled there).
// Code origin: adapted from the merged twin 0x5ae390 (std/Lambdabf6fca9b_5ae390) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lambda_13080a0, Run: GUESS(low) STANDIN; named after the address
// Adapted bodies: the compared body is adapted from the merged twin 0x5ae390 (std/Lambdabf6fca9b_5ae390).
#pragma once

#include <functional>

// A lambda without captures and without parameters.
struct Lambda_13080a0
{
    void Run() const;  // callee at 0x1309010, declared only

    // noexcept: the merged twin has it for the same call; the exception data of 0x13080a0 has a terminate state over the call
    void operator()() const noexcept { Run(); }
};
