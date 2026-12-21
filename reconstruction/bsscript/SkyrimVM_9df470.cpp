// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9df470 SkyrimVM::ProcessEvent
// CI hash: 0x9df470 ?ProcessEvent@SkyrimVM@@UEAAIPEBUTESSleepStopEvent@@PEAV?$BSTEventSource@UTESSleepStopEvent@@@@@Z
// Adapted bodies: none
#include "SkyrimVM_9df470.h"

std::uint32_t SkyrimVM::ProcessEvent(const TESSleepStopEvent* a_event, BSTEventSource<TESSleepStopEvent>*)
{
    BSSpinLockGuard lock(registeredSleepEventsLock);
    SleepStopEventFunctor arguments(a_event->interrupted, this);
    for (const VMHandle handle : registeredSleepEvents) {
        arguments.Send(handle);
    }
    return 0;
}
