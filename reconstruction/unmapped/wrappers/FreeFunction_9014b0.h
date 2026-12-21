// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9014b0, Host9014b0, Sub9014b0, subf8, value, unk00, g_first9014b0, g_second9014b0, Callee1b47f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub9014b0
{
    std::uint8_t value;
};

struct Host9014b0
{
    std::uint8_t unk00[0xf8];
    Sub9014b0 subf8;
};
static_assert(offsetof(Host9014b0, subf8) == 0xf8, "subobject offset");

extern void* g_first9014b0;
extern Host9014b0* g_second9014b0;

void Callee1b47f0(void* a_first, Sub9014b0* a_sub, std::uint32_t a_mode, void* a_extra);

// Forwards an external pointer and an embedded subobject of a second external object with constant arguments.
void Function9014b0();
