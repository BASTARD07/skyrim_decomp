// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd76700 ResetEvent
// Cookbook: 0xd76700 71
// Adapted bodies: none
#include "FreeFunction_d76700.h"

// Clears both signal flags while holding the event lock.
void ResetEvent(ScaleformEvent* a_event)
{
    EventLock::Locker locker(&a_event->lock28);
    a_event->signaled20 = false;
    a_event->flag21 = false;
}
