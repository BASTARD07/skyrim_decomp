// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SecondaryBase193040, PrimaryBase193040, QueuedBase193040, Slot193040, QueuedRef193040, unk00, unk08, slots, refId, unk2C8, unk2D0, unk2D8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SecondaryBase193040
{
    virtual ~SecondaryBase193040();
    std::uint8_t unk08[0x50]; // 0x08
};
static_assert(sizeof(SecondaryBase193040) == 0x58, "SecondaryBase193040 size");

struct PrimaryBase193040
{
    virtual ~PrimaryBase193040();
    std::uint8_t unk08[0x30]; // 0x08
};
static_assert(sizeof(PrimaryBase193040) == 0x38, "PrimaryBase193040 size");

struct QueuedBase193040 : PrimaryBase193040, SecondaryBase193040
{
    QueuedBase193040(std::uint32_t a_flags);
};
static_assert(sizeof(QueuedBase193040) == 0x90, "QueuedBase193040 size");

struct Slot193040
{
    std::uint8_t unk00[0x118]; // 0x00

    Slot193040();
    ~Slot193040();
};
static_assert(sizeof(Slot193040) == 0x118, "Slot193040 size");

struct QueuedRef193040 : QueuedBase193040
{
    Slot193040 slots[2];   // 0x090
    std::uint32_t refId;   // 0x2C0
    std::uint64_t unk2C8;  // 0x2C8
    std::uint64_t unk2D0;  // 0x2D0
    std::uint8_t unk2D8;   // 0x2D8

    QueuedRef193040(const std::uint32_t* a_refId, std::uint32_t a_flags);
    ~QueuedRef193040() override;
};
static_assert(offsetof(QueuedRef193040, slots) == 0x90, "slots offset");
static_assert(offsetof(QueuedRef193040, refId) == 0x2C0, "refId offset");
static_assert(offsetof(QueuedRef193040, unk2D8) == 0x2D8, "unk2D8 offset");
