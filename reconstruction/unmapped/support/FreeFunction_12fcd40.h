// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12fcd40, Packet_12fcd40, Target_12fcd40, Inner_12fcd40, Holder_12fcd40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Packet_12fcd40
{
    std::uint32_t x;  // 0x00
    std::uint32_t y;  // 0x04
    std::uint64_t q;  // 0x08
};
static_assert(sizeof(Packet_12fcd40) == 0x10, "Packet_12fcd40 size");

class Target_12fcd40
{
public:
    virtual void Unk_00();
    virtual void Submit(const Packet_12fcd40* a_packet);
};

struct Inner_12fcd40
{
    std::uint8_t unk00[0x70];  // 0x00
    Target_12fcd40* target;    // 0x70
};
static_assert(offsetof(Inner_12fcd40, target) == 0x70, "target offset");

struct Holder_12fcd40
{
    std::uint8_t unk00[0x08];  // 0x00
    Inner_12fcd40* inner;      // 0x08
};
static_assert(offsetof(Holder_12fcd40, inner) == 0x08, "inner offset");

void Function12fcd40(
    const Holder_12fcd40* a_holder,
    const std::uint32_t* a_x,
    const std::uint32_t* a_y,
    const std::uint64_t* a_q);  // compared: 0x12fcd40
