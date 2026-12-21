// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// FlyHoverGoals: STANDIN GUESS(low); the member array of PathingRequestFlyHover, as in PathingRequestFlyHover_4f67f0.h
// FlyHoverGoals::~FlyHoverGoals, FlyHoverGoal, FlyHoverGoal::target, GoalTarget, BSTArrayAllocator, BSTArraySize, size: GUESS(low) STANDIN
// BSTArrayAllocator::Deallocate, unk00, unk04, unk08, unk10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The heap storage half of the array; its routines are out of line in the image.
struct BSTArrayAllocator
{
    ~BSTArrayAllocator();  // callee at 0xce0f30
    void Deallocate();     // callee at 0xce0ed0

    void* data;               // 00
    std::uint64_t capacity;  // 08
};

// The element count half of the array.
struct BSTArraySize
{
    ~BSTArraySize();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// The part of a goal that owns resources; its destructor is out of line.
struct GoalTarget
{
    ~GoalTarget();  // callee at 0x11b6ab0

    std::uint8_t unk00[0x40];  // 00
};

struct FlyHoverGoal
{
    std::uint8_t unk00[0x10];  // 00
    GoalTarget target;         // 10
};
static_assert(offsetof(FlyHoverGoal, target) == 0x10, "target offset");
static_assert(sizeof(FlyHoverGoal) == 0x50, "FlyHoverGoal size");

struct FlyHoverGoals : public BSTArrayAllocator
{
    ~FlyHoverGoals();  // compared: 0x4f6700

    BSTArraySize size;  // 10
};
static_assert(offsetof(FlyHoverGoals, size) == 0x10, "size offset");
static_assert(sizeof(FlyHoverGoals) == 0x18, "FlyHoverGoals size");
