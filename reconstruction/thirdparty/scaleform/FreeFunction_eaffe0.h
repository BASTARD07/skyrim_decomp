// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetAVM: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::GFx::AS3::AvmDisplayObj::GetAVM
// ThreadStandIn: STANDIN GUESS(low)
// ThreadRunnableStandIn: STANDIN GUESS(low)
// runnable, state, exitCode, thread, parameter: GUESS(low)
// Slot00, Run: GUESS(low)
// unk00, unk20: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

struct ThreadStandIn;

class ThreadRunnableStandIn {
public:
    virtual void Slot00();
    // Runs the thread's work and returns its exit code.
    virtual std::int32_t Run(ThreadStandIn* thread);
};

// The object the function at 0xeaed80 passes, with this function, to the thread-creation import.
struct ThreadStandIn {
    std::uint8_t unk00[0x18];
    ThreadRunnableStandIn* runnable;
    std::uint8_t unk20[0x4];
    // volatile: written by the started thread and read by others; the member function at 0xeaef50 tests it through a separate load, and only with both members volatile does this function keep the image's store and reload order
    volatile std::int32_t state;
    // volatile: written by the started thread and read by others; this function reads it back from the object after the state store
    volatile std::int32_t exitCode;
};
static_assert(offsetof(ThreadStandIn, runnable) == 0x18, "runnable sits at 0x18");
static_assert(offsetof(ThreadStandIn, state) == 0x24, "state sits at 0x24");
static_assert(offsetof(ThreadStandIn, exitCode) == 0x28, "exitCode sits at 0x28");

// Thread start routine: runs the object's work, records the exit code and marks the thread finished.
std::uint32_t GetAVM(void* parameter);  // compared: 0xeaffe0
