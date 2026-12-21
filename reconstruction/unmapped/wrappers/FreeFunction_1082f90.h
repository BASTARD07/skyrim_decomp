// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1082f90, Host1082f90, Parent1082f90, parent10, slot10, Callee1082620, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1082f90;

struct Parent1082f90
{
    std::uint8_t unk00[0x10];
    Host1082f90* slot10;
};
static_assert(offsetof(Parent1082f90, slot10) == 0x10, "slot offset");

struct Host1082f90
{
    std::uint8_t unk00[0x10];
    Parent1082f90* parent10;
};
static_assert(offsetof(Host1082f90, parent10) == 0x10, "parent offset");

void Callee1082620(Host1082f90* a_host, bool a_flag);

// Updates the parent back-pointer according to the flag when present, then forwards to the callee.
void Function1082f90(Host1082f90* a_host, bool a_flag);
