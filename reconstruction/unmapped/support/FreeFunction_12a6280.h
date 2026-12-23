// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_12a6280, Self_12a6280, g_mgr_33516e0, Check_12904a0, Start_12a6360, Wait_12b2be0, Function12a6280, unk00, ready0A, state00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct State_12a6280
{
    std::uint8_t unk00[0xA];
    std::uint8_t ready0A;
};
static_assert(offsetof(State_12a6280, ready0A) == 0xA, "State_12a6280::ready0A");

struct Self_12a6280
{
    State_12a6280* state00;
};

extern void* g_mgr_33516e0;

bool         Check_12904a0(void* a_mgr);  // callee: 0x12904a0
std::int64_t Start_12a6360(Self_12a6280* a_self, std::function<void()> a_cb);  // callee: 0x12a6360
void         Wait_12b2be0(std::int64_t a_handle);  // callee: 0x12b2be0

std::uint32_t Function12a6280(Self_12a6280* a_self, std::uint32_t* a_out);  // compared: 0x12a6280
