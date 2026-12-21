// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x651040 DoorObstacleAdapter::vfunc_1
// Adapted bodies: none
#include "DoorObstacleAdapter_651040.h"

// Dispatches a non-teleport door obstacle event to the task queue or secondary manager based on state flags.
void* DoorObstacleAdapter::vfunc_1(const DoorEvent_651040* a_event)
{
    if (!g_enabled_651040) {
        return nullptr;
    }
    if (a_event->ref->baseObj->formType != 0x1D) {
        return nullptr;
    }
    if (a_event->ref->GetTeleportData() != nullptr) {
        return nullptr;
    }
    const bool flag = a_event->flag10;
    const bool state = CheckDoorState_651040();
    if (flag) {
        if (state) {
            g_taskQueue_651040->FuncA(a_event->ref);
        } else {
            g_mgrB_651040->FuncC(a_event->ref);
        }
    } else {
        if (state) {
            g_taskQueue_651040->FuncB(a_event->ref);
        } else {
            g_mgrB_651040->FuncD(a_event->ref);
        }
    }
    return nullptr;
}
