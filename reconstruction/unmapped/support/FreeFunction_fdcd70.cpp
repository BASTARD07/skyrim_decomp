// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfdcd70 Functionfdcd70
// Adapted bodies: none
#include "FreeFunction_fdcd70.h"

// Installs the CBT thread hook once for the calling thread.
void Functionfdcd70()
{
    if (!g_hookFdcd70) {
        g_hookFdcd70 = SetWindowsHookExA(5, &HookProcFdcd70, nullptr, GetCurrentThreadId());
    }
}
