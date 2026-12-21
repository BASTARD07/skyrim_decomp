// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Pathing, Pathing::sub_140476B00, ScopedCtx_147420, g_tlsMemCtx, World_4dafd0, Source_4dafd0, Pair_4dafd0, Function4db240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx;

struct ScopedCtx_147420
{
    explicit ScopedCtx_147420(std::uint32_t a_tag)
    {
        prev = g_tlsMemCtx;
        g_tlsMemCtx = a_tag;
    }

    ~ScopedCtx_147420()
    {
        g_tlsMemCtx = prev;
    }

    std::uint32_t prev;  // 00
};

struct World_4dafd0
{
    std::uint32_t Function30e860();
};

struct Source_4dafd0
{
    std::uint8_t unk00[0x14];  // 00
    std::uint32_t field14;     // 14
};
static_assert(offsetof(Source_4dafd0, field14) == 0x14, "Source_4dafd0::field14 offset");

struct Pair_4dafd0
{
    std::uint32_t first;   // 00
    std::uint32_t second;  // 04
};
static_assert(sizeof(Pair_4dafd0) == 0x08, "Pair_4dafd0 size");
static_assert(offsetof(Pair_4dafd0, second) == 0x04, "Pair_4dafd0::second offset");

class Pathing
{
public:
    void sub_140476B00(World_4dafd0* a_world, const Source_4dafd0* a_src, void* a_arg);  // compared: 0x4dafd0
    void Function4db240(Pair_4dafd0* a_pair, void* a_arg);
};
