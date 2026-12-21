// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe132e0 BSWin32MouseDevice::Reinitialize
// Adapted bodies: none
#include "BSWin32MouseDevice_e132e0.h"

// Reinitializes the Win32 mouse device under its spin lock with the requested background-mouse mode.
void BSWin32MouseDevice::Reinitialize(bool a_backgroundMouse)
{
    DeviceSpinLockGuard guard(lock);
    backgroundMouse = a_backgroundMouse;
    reinitializing = true;
    Release();
    Initialize();
    reinitializing = false;
}
