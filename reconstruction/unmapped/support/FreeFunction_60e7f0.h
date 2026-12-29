// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JobList: CRASHLOGGER_PDB(59818@2026.10.24)
// Function60e7f0, JobListThread60e7f0, list, event, unk10, Functionebb260, Function6e4c10, ThreadLockState60e7f0, unk08, grantEvent, releaseEvent, unk68, quit, unk71, running, IsRunning: GUESS(low)
// g_jobThreads60e7f0, g_jobArrayData, g_jobArraySize, g_threadLockOwnerState, kJobThreadCount, JobThreadArray60e7f0, begin, end, data, unk08Capacity, size, unk14, WaitForJobThreads60e7f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_event);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObjectEx(void* a_handle, unsigned long a_milliseconds, int a_alertable);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// The list of jobs that a thread works through.
class JobList
{
public:
    ~JobList();  // callee at 0xebae20

    void* unk00;  // 00
};

// A job list together with the event that belongs to it.
struct JobListThread60e7f0
{
    ~JobListThread60e7f0() { CloseHandle(event); }

    void Functionebb260();  // callee at 0xebb260

    JobList       list;     // 00
    void*         event;    // 08
    std::uint64_t unk10;    // 10
};
static_assert(sizeof(JobListThread60e7f0) == 0x18, "JobListThread60e7f0 size");

// The game's array of job threads.
struct JobThreadArray60e7f0
{
    JobListThread60e7f0** begin() { return size ? data : nullptr; }
    JobListThread60e7f0** end() { return size ? data + size : nullptr; }

    JobListThread60e7f0** data;           // 00
    std::uint64_t         unk08Capacity;  // 08
    std::uint32_t         size;           // 10
    std::uint32_t         unk14;          // 14
};

// The block that the other thread and the main thread signal each other through.
// The merged unit of 0x60e9c0 has a view of it that ends before the members used here.
struct ThreadLockState60e7f0
{
    virtual ~ThreadLockState60e7f0();  // 00

    // Whether the other thread is still running.
    bool IsRunning() const { return running; }

    std::uint8_t  unk08[0x50];   // 08
    void*         grantEvent;    // 58
    void*         releaseEvent;  // 60
    std::uint32_t unk68;         // 68
    std::uint32_t unk6C;         // 6C
    bool          quit;          // 70
    bool          unk71;         // 71
    // volatile: the other thread clears it while this one waits for it in a loop.
    volatile bool running;        // 72
};

constexpr std::uint32_t kJobThreadCount = 13;

extern std::unique_ptr<JobListThread60e7f0> g_jobThreads60e7f0[kJobThreadCount];  // data at 0x3220a10
extern JobThreadArray60e7f0                 g_jobArrayData;                       // data at 0x3220a78
extern ThreadLockState60e7f0*               g_threadLockOwnerState;               // data at 0x3220a90

void Function6e4c10();  // callee at 0x6e4c10

void Function60e7f0();  // compared: 0x60e7f0
