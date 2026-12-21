// Source exposure: mixed (CrashLogger PDB class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b8350 KinectMenu::~KinectMenu
// CI hash: 0x5b8350 ??1KinectMenu@@UEAA@XZ
// Adapted bodies: none
#include "KinectMenu_5b8350.h"

// Unregisters the menu from the Kinect event source before destroying its root value and base classes.
KinectMenu::~KinectMenu()
{
    g_kinectEventManager->eventSource.RemoveEventSink(this);
}
