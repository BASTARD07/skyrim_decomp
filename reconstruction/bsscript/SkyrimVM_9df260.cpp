// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9df260 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9df260.h"

std::uint32_t SkyrimVM::ProcessEvent(const TESSleepStartEvent* a_event, BSTEventSource<TESSleepStartEvent>*)
{
    BSSpinLockGuard lock(registeredSleepEventsLock);
    SleepStartEventFunctor arguments(a_event->startTime, a_event->desiredWakeTime, this);
    for (const VMHandle handle : registeredSleepEvents) {
        arguments.Send(handle);
    }
    return 0;
}
