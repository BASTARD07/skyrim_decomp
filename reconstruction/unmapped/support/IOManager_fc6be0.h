// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// IOManager, IOManager::sub_140D2CF70: CRASHLOGGER_PDB(59818@2026.10.24)
// IOManagerHeap, IOManagerHeapState, IOManagerAllocator, IOManagerIdle, IOManagerProgressScale, IOManagerSystem, IOManagerGetSystem, IOManagerQueue, IOManagerQueueOps, IOManagerOps, IOManagerPump, Initialize, SetMode, Refresh, Prepare, CountWork, Poll, Process, IOManagerGetHeap, Pending, ops, pump, queue, state, extraCount, progress, begin, exiting, unknown00, unknown08, unknown48, unknownEC, unknownF8, Sleep: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

struct IOManagerHeap
{
    void Initialize(std::uint32_t*);
    void SetMode(std::uint32_t);
    void Refresh();
};

extern IOManagerHeap IOManagerAllocator;
extern std::uint32_t IOManagerHeapState;
extern bool IOManagerIdle;
extern const float IOManagerProgressScale;

struct IOManagerSystem
{
    std::uint8_t unknown00[0x11d];
    bool exiting;
};

IOManagerSystem* IOManagerGetSystem();

struct IOManagerQueue;
struct IOManagerQueueOps
{
    std::uint8_t unknown00[0x18];
    std::uint32_t (*Pending)(IOManagerQueue*);
};

struct IOManagerQueue
{
    const IOManagerQueueOps* ops;
};

struct IOManagerPump
{
    std::uint8_t unknown00[8];
    void Process(std::uint32_t*);
};

class IOManager;
struct IOManagerOps
{
    std::uint8_t unknown00[0x80];
    std::uint32_t (*Pending)(IOManager*);
};

class IOManager
{
public:
    void sub_140D2CF70(std::uint32_t mode);
    void Prepare(std::uint32_t mode, bool force);
    std::uint32_t CountWork(std::uint32_t mask);
    bool Poll();

    const IOManagerOps* ops;
    std::uint8_t unknown08[0x38];
    IOManagerPump pump;
    std::uint8_t unknown48[0x98];
    IOManagerQueue* queue;
    std::uint32_t state;
    std::uint8_t unknownEC[4];
    std::uint32_t (*extraCount)();
    std::uint8_t unknownF8[0x10];
    void (*progress)(float);
    void (*begin)();
};
