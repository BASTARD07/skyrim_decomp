// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156bd40, Header156bd40, length, Find156bd40, Position156bd40: GUESS(low)
#pragma once

#include <cstdint>

struct Header156bd40 {
    std::uint64_t length;
};

extern "C" const char* Find156bd40(const char* text, const char* pattern);

extern "C" bool Function156bd40(const char* const* slot, const char* pattern);
