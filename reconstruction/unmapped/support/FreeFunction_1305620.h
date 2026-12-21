// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FinishOwner1305620, Owner1305620, Inner1305620, StepA1382200, StepB1382260, unk00, inner, unk48: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Inner1305620
{
    std::uint8_t unk00[0x40];  // 00
};
static_assert(sizeof(Inner1305620) == 0x40, "Inner1305620 size");

void StepA1382200(Inner1305620* a_inner);
void StepB1382260(Inner1305620* a_inner);

struct Owner1305620
{
    std::uint8_t unk00[0x08];  // 00
    Inner1305620 inner;        // 08
    std::uint8_t unk48[0x08];  // 48
};
static_assert(offsetof(Owner1305620, inner) == 0x08, "inner offset");
static_assert(offsetof(Owner1305620, unk48) == 0x48, "unk48 offset");

void* FinishOwner1305620(Owner1305620* a_owner);  // compared: 0x1305620
