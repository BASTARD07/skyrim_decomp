// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Vec13f2ba0, Derived13f2ba0: GUESS(low) STANDIN
// Function13f2ba0, MoveBase13f2ba0, Reset, AssignFrom, self, other, unk00, vec, begin, end, capacityEnd: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Vec13f2ba0 {
    void* begin;
    void* end;
    void* capacityEnd;

    // Resets vector pointers to an empty state.
    void Reset()
    {
        begin = nullptr;
        end = nullptr;
        capacityEnd = nullptr;
    }

    // Transfers buffer ownership from other and clears other to empty.
    void AssignFrom(Vec13f2ba0& other)
    {
        begin = other.begin;
        end = other.end;
        capacityEnd = other.capacityEnd;
        other.Reset();
    }
};
static_assert(offsetof(Vec13f2ba0, begin) == 0x0, "Vec13f2ba0::begin offset");
static_assert(offsetof(Vec13f2ba0, end) == 0x8, "Vec13f2ba0::end offset");
static_assert(offsetof(Vec13f2ba0, capacityEnd) == 0x10, "Vec13f2ba0::capacityEnd offset");

struct Derived13f2ba0 {
    std::uint8_t unk00[0x5750];
    Vec13f2ba0 vec;
};
static_assert(offsetof(Derived13f2ba0, vec) == 0x5750, "Derived13f2ba0::vec offset");

void MoveBase13f2ba0(Derived13f2ba0* self, Derived13f2ba0* other);
Derived13f2ba0* Function13f2ba0(Derived13f2ba0* self, Derived13f2ba0* other);  // compared: 0x13f2ba0
