// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SubA15741d0, SubB15741d0, Pair15741d0, Outer15741d0, UnusedHelper15741d0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubA15741d0
{
    SubA15741d0();
    ~SubA15741d0();

    std::uint8_t unk00[0x10];  // +0x00
};
static_assert(sizeof(SubA15741d0) == 0x10, "SubA15741d0 size mismatch");

struct SubB15741d0
{
    SubB15741d0();

    std::uint8_t unk00[0x08];  // +0x00
};
static_assert(sizeof(SubB15741d0) == 0x08, "SubB15741d0 size mismatch");

struct Pair15741d0
{
    Pair15741d0();
    ~Pair15741d0();

    SubA15741d0 a;  // +0x00
    SubB15741d0 b;  // +0x10
};
static_assert(offsetof(Pair15741d0, b) == 0x10, "Pair15741d0::b offset mismatch");
static_assert(sizeof(Pair15741d0) == 0x18, "Pair15741d0 size mismatch");

struct Outer15741d0
{
    Outer15741d0();  // compared: 0x15741d0

    Pair15741d0 first;   // +0x00
    Pair15741d0 second;  // +0x18
};
static_assert(offsetof(Outer15741d0, second) == 0x18, "Outer15741d0::second offset mismatch");

void UnusedHelper15741d0();
