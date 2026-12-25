// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ThreadHolder1385cf0: declared and labelled in the included header
// Function12fe1a0, Workers12fe1a0, Listener12fe1a0, WorkersPtr12fe1a0, Service12fe1a0, first, second, unk0000, unkB948, workers, destroy, Release, Clear, OnStopped, listener, stopped, unk000, unk158, Destroy12fe1a0, last: GUESS(low)
#pragma once

#include "FreeFunction_1385cf0.h"

#include <intrin.h>

#include <cstddef>
#include <cstdint>

// The two worker threads and the data they share.
struct Workers12fe1a0
{
    std::uint8_t         unk0000[0xB938];  // 0000
    ThreadHolder1385cf0  first;            // B938
    std::uint8_t         unkB948[0x2058];  // B948
    ThreadHolder1385cf0  second;           // D9A0
};
static_assert(offsetof(Workers12fe1a0, first) == 0xB938, "Workers12fe1a0::first offset");
static_assert(offsetof(Workers12fe1a0, second) == 0xD9A0, "Workers12fe1a0::second offset");

class Listener12fe1a0
{
public:
    virtual ~Listener12fe1a0();
    virtual void OnStopped() = 0;  // 01
};

using Destroy12fe1a0 = void (*)(Workers12fe1a0*);

// An owning pointer that keeps the function to destroy its object with.
struct WorkersPtr12fe1a0
{
    WorkersPtr12fe1a0(WorkersPtr12fe1a0&& a_other) : destroy(a_other.destroy)
    {
        a_other.destroy = nullptr;
        workers = a_other.workers;
        a_other.workers = nullptr;
    }
    ~WorkersPtr12fe1a0()
    {
        Clear();
    }

    // Gives up the object, destroys it and returns the emptied pointer.
    // noexcept: the target's exception data has a __std_terminate state covering this call.
    WorkersPtr12fe1a0 Release() noexcept
    {
        WorkersPtr12fe1a0 last(static_cast<WorkersPtr12fe1a0&&>(*this));
        last.Clear();
        return last;
    }

    // Destroys the object and keeps the function.
    void Clear()
    {
        if (destroy) {
            destroy(workers);
        }
        workers = nullptr;
    }

    Workers12fe1a0* workers;  // 00
    Destroy12fe1a0  destroy;  // 08
};

struct Service12fe1a0
{
    std::uint8_t       unk0000[0x150];   // 0000
    Listener12fe1a0*   listener;         // 0150
    std::uint8_t       unk0158[0x18FC];  // 0158
    char               stopped;          // 1A54
    std::uint64_t      unk1A58[3];       // 1A58
    WorkersPtr12fe1a0  workers;          // 1A70
};
static_assert(offsetof(Service12fe1a0, stopped) == 0x1A54, "Service12fe1a0::stopped offset");
static_assert(offsetof(Service12fe1a0, workers) == 0x1A70, "Service12fe1a0::workers offset");

void Function12fe1a0(Service12fe1a0* a_service);  // compared: 0x12fe1a0
