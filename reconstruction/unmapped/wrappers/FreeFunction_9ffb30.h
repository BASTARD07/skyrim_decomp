// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9ffb30, Host9ffb30, Sub9ffb30, sub70, value, unk00, Callee1701c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub9ffb30
{
    std::uint8_t value;
};

struct Host9ffb30
{
    std::uint8_t unk00[0x70];
    Sub9ffb30 sub70;
};
static_assert(offsetof(Host9ffb30, sub70) == 0x70, "sub offset");

void Callee1701c0(Sub9ffb30* a_sub, bool a_flag);

// Ignores two leading arguments and forwards an embedded subobject and boolean flag.
void Function9ffb30(void* a_unused0, void* a_unused1, Host9ffb30* a_host, bool a_flag);
