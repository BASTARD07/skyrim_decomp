// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function10923e0, Host10923e0, Parent10923e0, parent10, slot58, Callee1082620, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host10923e0;

struct Parent10923e0
{
    std::uint8_t unk00[0x58];
    Host10923e0* slot58;
};
static_assert(offsetof(Parent10923e0, slot58) == 0x58, "slot offset");

struct Host10923e0
{
    std::uint8_t unk00[0x10];
    Parent10923e0* parent10;
};
static_assert(offsetof(Host10923e0, parent10) == 0x10, "parent offset");

void Callee1082620(Host10923e0* a_host, bool a_flag);

// Updates the parent back-pointer according to the flag when present, then forwards to the callee.
void Function10923e0(Host10923e0* a_host, bool a_flag);
