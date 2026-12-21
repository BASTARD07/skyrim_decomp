// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9fbbc0, Host9fbbc0, ptr50, unk00, Callee5d26e0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host9fbbc0
{
    std::uint8_t unk00[0x50];
    void* ptr50;
};
static_assert(offsetof(Host9fbbc0, ptr50) == 0x50, "ptr offset");

std::uint32_t Callee5d26e0(void* a_target);

// Ignores two leading arguments and forwards a non-null host pointer member, or returns zero.
std::uint32_t Function9fbbc0(void* a_unused0, void* a_unused1, const Host9fbbc0* a_host);
