// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1124950, kind, openParts: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
struct CounterOwner1124950
{
    std::uint8_t kind;       // 0x00, guess: which kind of job the object is
    std::uint8_t unk01[15];  // 0x01
    void* child;             // 0x10
    std::int32_t* openParts; // 0x18, guess: how many parts are not done yet
    std::uint8_t unk20[8];   // 0x20
    // volatile: target is accessed through an interlocked atomic operation
    volatile long* counter;  // 0x28
};

void Helper1124950(void* child, int flag);  // rva: 0xc03c60

void Function1124950(CounterOwner1124950* owner);  // compared: 0x1124950
