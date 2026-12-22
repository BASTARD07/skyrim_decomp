// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function225f10, Host225f10, Mid225f10, Out225f10, mid20, ptr10, count10, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Mid225f10
{
    std::uint8_t unk00[0x10];
    void* ptr10;
};
static_assert(offsetof(Mid225f10, ptr10) == 0x10, "ptr10 offset");

struct Host225f10
{
    std::uint8_t unk00[0x20];
    const Mid225f10* mid20;
};
static_assert(offsetof(Host225f10, mid20) == 0x20, "mid20 offset");

struct Out225f10
{
    std::uint8_t unk00[0x10];
    std::uint32_t count10;
};
static_assert(offsetof(Out225f10, count10) == 0x10, "count10 offset");

// Increments the output counter when both nested host pointers are non-null.
void Function225f10(const Host225f10* a_host, Out225f10* a_out);
