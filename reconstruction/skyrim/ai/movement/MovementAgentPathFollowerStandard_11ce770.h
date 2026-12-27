// Source exposure: mixed (the pinned image listing; through BSReadWriteLock.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandard, MovementAgentPathFollowerStandard::Function11ce770, PathContainer, PathFollowerSub, Element72, Callee1204080: GUESS(low); the class is a partial view whose member offsets are read from the listing
#pragma once

#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"

// One entry of the container's array: the listing only strides over it (0x48 bytes).
struct Element72
{
    std::uint8_t unk00[0x48];
};

// The container the follower reads: an array of 0x48-byte entries and two counters.
struct PathContainer
{
    std::uint8_t unk00[0x80];
    std::uint32_t count80;    // 80
    std::uint32_t unk84[2];  // 84
    std::uint32_t count8C;    // 8C
    Element72* data90;       // 90
    std::uint64_t unk98;  // 98
    std::uint32_t countA0;    // A0
    std::uint32_t unkA4;  // A4
    bool flagA8;             // A8
};

// The object the follower falls back to: one flags byte at 0x83.
struct PathFollowerSub
{
    std::uint8_t unk00[0x83];
    std::uint8_t flags83;     // 83
};

bool Callee1204080(Element72* a_entry);  // callee at 0x1204080, declared only

// A partial view of the class that owns the function.
class MovementAgentPathFollowerStandard
{
public:
    bool Function11ce770();

    std::uint8_t unk00[0xE8];
    BSReadWriteLock lock;    // E8
    std::uint32_t state;     // F0
    std::uint32_t unkF4;     // F4
    PathFollowerSub* sub;    // F8
    PathContainer* entries;  // 100
};
