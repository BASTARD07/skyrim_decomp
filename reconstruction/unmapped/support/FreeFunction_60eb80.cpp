// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60eb80 Function60eb80
// Adapted bodies: none
#include "FreeFunction_60eb80.h"

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObjectEx(
    void* a_handle,
    unsigned long a_milliseconds,
    int a_alertable);

void Function60eb80()
{
    ThreadState60eb80* state = g_threadState60eb80;
    if (state != nullptr && state->active == 1)
    {
        state->flag = 0;
        WaitForSingleObjectEx(state->handle, 0xFFFFFFFFu, 0);
        state->active = 0;
    }
}
