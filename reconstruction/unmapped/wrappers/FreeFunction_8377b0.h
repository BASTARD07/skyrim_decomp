// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function8377b0, Host8377b0, Out8377b0, val28, val00, unk04, ptr08, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Out8377b0
{
    std::uint32_t val00;
    std::uint32_t unk04;
    void* ptr08;
};
static_assert(offsetof(Out8377b0, ptr08) == 0x8, "ptr08 offset");

struct Host8377b0
{
    std::uint8_t unk00[0x28];
    std::uint32_t val28;
};
static_assert(offsetof(Host8377b0, val28) == 0x28, "val28 offset");

// Copies a 32-bit field into the output object, clears its pointer field, and returns the output pointer.
Out8377b0* Function8377b0(const Host8377b0* a_host, Out8377b0* a_out);
