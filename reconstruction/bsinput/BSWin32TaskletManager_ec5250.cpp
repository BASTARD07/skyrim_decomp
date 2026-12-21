// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec5250 BSWin32TaskletManager::~BSWin32TaskletManager
// Adapted bodies: none.
#include "BSWin32TaskletManager_ec5250.h"

// Closes the tasklet handle and deletes the embedded critical section before base teardown.
BSWin32TaskletManager::~BSWin32TaskletManager()
{
    CloseHandle(handle4A8);
    DeleteCriticalSection(&criticalSection80);
}
