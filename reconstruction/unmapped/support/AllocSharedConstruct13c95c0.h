// Source exposure: mixed (this project's unit for 0x13c5d30; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// AllocSharedConstruct13c95c0, OptionalNumber13c95c0: GUESS(low) STANDIN
// kSessionSize13c95c0, Construct_1437c80, a_memory, AllocSharedConstruct5WrappersSharedRef, a_first, a_second, a_key, a_number, a_argument, bnet, SessionObject13c5ee0, Create13c95c0, memory, gAllocFn_3356368, Delete, a_value, hasValue, value: GUESS(low)
// UniquePtr: EXE_RTTI
#pragma once

#include "unmapped/support/SessionObject13c5ee0.h"
#include "unmapped/support/UniquePtr.h"
#include "unmapped/wrappers/AllocSharedConstruct5Wrappers.h"

#include <cstdint>

// guess: what the allocator is asked for: the size of the session object.
constexpr unsigned long long kSessionSize13c95c0 = 0x23048;

// guess: a number that may be missing.
struct OptionalNumber13c95c0
{
    OptionalNumber13c95c0(const std::uint32_t& a_value) :
        hasValue(true)
    {
        value = a_value;
    }
    OptionalNumber13c95c0(const OptionalNumber13c95c0& a_other);
    ~OptionalNumber13c95c0();

    std::uint32_t value;     // 00
    bool          hasValue;  // 04
};

// guess: the constructor of the session object, declared only. guess: it gives back the memory it was handed.
extern "C" void* Construct_1437c80(void* a_memory, AllocSharedConstruct5WrappersSharedRef a_first, AllocSharedConstruct5WrappersSharedRef a_second, void* a_key, OptionalNumber13c95c0 a_number, void* a_argument);

// guess: holds the helper that makes the session object.
struct AllocSharedConstruct13c95c0
{
    // guess: allocates a session object, constructs it from copies of two shared references, and returns its owner.
    static bnet::UniquePtr<SessionObject13c5ee0> Create13c95c0(AllocSharedConstruct5WrappersSharedRef* a_first, AllocSharedConstruct5WrappersSharedRef* a_second, void* a_key, const std::uint32_t* a_number, void* a_argument);
};
