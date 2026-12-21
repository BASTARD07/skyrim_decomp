// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x65efc0 InitTESThread::sub_1405B8620
// Adapted bodies: none
#include "InitTESThread_65efc0.h"

// Yields and pumps pending Win32 messages while the initialization thread remains active.
void InitTESThread::sub_1405B8620()
{
    if (running) {
        do {
            Sleep(0);
            WinMsg_65efc0 msg = {};
            while (PeekMessageA(&msg, nullptr, 0, 0, 1)) {
                TranslateMessage(&msg);
                DispatchMessageA(&msg);
            }
        } while (running);
    }
}
