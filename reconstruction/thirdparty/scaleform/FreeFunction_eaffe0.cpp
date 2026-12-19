// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xeaffe0 GetAVM
// Adapted bodies: none
#include "FreeFunction_eaffe0.h"

// Thread start routine: runs the object's work, records the exit code and marks the thread finished.
std::uint32_t GetAVM(void* parameter)
{
    ThreadStandIn* const thread = static_cast<ThreadStandIn*>(parameter);
    thread->exitCode = thread->runnable->Run(thread);
    thread->state = 2;
    return thread->exitCode;
}
