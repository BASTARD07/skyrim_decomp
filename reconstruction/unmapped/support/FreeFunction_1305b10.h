// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1305b10, Function12fc5f0, Root1305b10, Inner1305b10, State1305b10, unk00, state, inner1A70, flagB958, flagB959: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct State1305b10
{
    std::uint8_t unk00[0xB958];  // 0000
    std::uint8_t flagB958;       // B958
    std::uint8_t flagB959;       // B959
};
static_assert(offsetof(State1305b10, flagB958) == 0xB958, "State1305b10::flagB958 offset");
static_assert(offsetof(State1305b10, flagB959) == 0xB959, "State1305b10::flagB959 offset");

struct Inner1305b10
{
    State1305b10* state;  // 00

    bool IsReady() const
    {
        return state != nullptr && state->flagB958 != 0 && state->flagB959 == 0;
    }
};

struct Root1305b10
{
    std::uint8_t unk00[0x1A70];  // 0000
    Inner1305b10 inner1A70;      // 1A70
};
static_assert(offsetof(Root1305b10, inner1A70) == 0x1A70, "Root1305b10::inner1A70 offset");

Root1305b10* Function12fc5f0();

bool Function1305b10();  // compared: 0x1305b10
