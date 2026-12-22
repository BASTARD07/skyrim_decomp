// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// InstanceCounter, InstanceCounted, InstanceCounted::live: GUESS(low); the image names neither the classes nor the counters
#pragma once

#include <atomic>
#include <cstdint>

// Number of live objects of one class family. It is atomic because objects come and go on several threads.
class InstanceCounter
{
public:
    // Starts at zero.
    InstanceCounter() { value.store(0, std::memory_order_release); }

    // Counts an object in.
    void Increment() { value.fetch_add(1); }

    // Counts an object out.
    void Decrement() { value.fetch_sub(1); }

private:
    std::atomic<std::int64_t> value;  // 00
};
static_assert(sizeof(InstanceCounter) == 0x08, "InstanceCounter size");

// Polymorphic base that keeps the number of live objects of the family Kind.
template <class Kind>
class InstanceCounted
{
public:
    // Counts the object in.
    InstanceCounted() { live.Increment(); }

    // Counts the object out.
    virtual ~InstanceCounted() { live.Decrement(); }

    static InstanceCounter live;
};

// One counter per family, shared by the program. Both compilers this project pins (19.16 and 19.00.23918) leave an
// initializer for it in every translation unit that instantiates it; newer ones keep a single initializer.
template <class Kind>
InstanceCounter InstanceCounted<Kind>::live;
