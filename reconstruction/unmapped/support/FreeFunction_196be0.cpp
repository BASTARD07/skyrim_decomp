// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x196be0 Function196be0
// CI hash: 0x196be0 ?Function196be0@@YAXPEAVObj196be0@@@Z
// Adapted bodies: none
#include "FreeFunction_196be0.h"

void Function196be0(Obj196be0* a_obj)
{
    a_obj->thread->stopFlag = 1;
    Thread196be0* t = a_obj->thread;
    std::uint32_t ownerThread = t->threadId;
    if (ownerThread != GetCurrentThreadId()) {
        t->Functionfc27b0();
        ReleaseSemaphore(t->semaphore, 1, nullptr);
    }
    a_obj->thread->Functionce4190();
    if (g_global196be0) {
        g_global196be0->unkF8 = 0;
        g_global196be0->unk100 = 0;
        g_global196be0->unk108 = 0;
        g_global196be0->unk110 = 0;
        g_global196be0->unkF0 = 0;
        g_global196be0->unk118 = 0;
        g_global196be0->unk120 = 0;
    }
}
