// Source exposure: mixed (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x12f87f0 (unmapped/support/FreeFunction_12f87f0): source copied, names replaced by placeholders.
// Handle12da210: STANDIN GUESS(low)
// ptr, release, Reset, Function12da210: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>

struct Handle12da210 {
    void* ptr;
    void (*release)(void*);

    // Invokes the release callback if present and clears the stored pointer.
    // noexcept: the target's exception data has a terminate state covering this call
    void Reset() noexcept
    {
        if (release != nullptr) {
            release(ptr);
        }
        ptr = nullptr;
    }
};

static_assert(offsetof(Handle12da210, release) == 0x08, "release sits at 0x08");

// Resets the handle when one is given.
void Function12da210(Handle12da210* handle);
