// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSQueuedObjectUpgrade, BGSQueuedObjectUpgrade::Function51afa0, QueuedTarget51afa0, unk0C, state, target0, target1, target2, target3, needs0, needs1, needs2, needs3: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct QueuedTarget51afa0
{
    std::uint8_t unk00[0xC];
    std::uint32_t state;  // unk0C
};

class BGSQueuedObjectUpgrade
{
public:
    std::uint8_t unk00[0x18];
    QueuedTarget51afa0* target0;
    QueuedTarget51afa0* target1;
    QueuedTarget51afa0* target2;
    QueuedTarget51afa0* target3;
    bool needs0;
    bool needs1;
    bool needs2;
    bool needs3;
    std::uint8_t unk3C[4];

    bool Function51afa0() const;  // compared: 0x51afa0
};

static_assert(offsetof(BGSQueuedObjectUpgrade, target0) == 0x18, "target0 follows the listing");
static_assert(offsetof(BGSQueuedObjectUpgrade, target1) == 0x20, "target1 follows the listing");
static_assert(offsetof(BGSQueuedObjectUpgrade, target2) == 0x28, "target2 follows the listing");
static_assert(offsetof(BGSQueuedObjectUpgrade, target3) == 0x30, "target3 follows the listing");
static_assert(offsetof(BGSQueuedObjectUpgrade, needs0) == 0x38, "needs0 follows the listing");
static_assert(offsetof(BGSQueuedObjectUpgrade, needs3) == 0x3B, "needs3 follows the listing");
static_assert(offsetof(QueuedTarget51afa0, state) == 0x0C, "state follows the listing");
