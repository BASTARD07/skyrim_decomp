// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers unmapped/leaves/DeletingLeaf13826f0.h, unmapped/support/Buffer1390b30.h and unmapped/support/Object130a390.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the destructor body is adapted from the accepted unit unmapped/support/SocketConnect1479e40.cpp; the class and its members are original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1392b80 Job1392b80::`scalar deleting destructor'
// CI hash: 0x1392b80 ??_GJob1392b80@@UEAAPEAXI@Z
// Adapted bodies: 0x1392b80 follows the accepted unit unmapped/support/SocketConnect1479e40.cpp.
// Labels: Job1392b80.h.
#include "Job1392b80.h"

// Detaches from the object that waits first; guess: so that it cannot reach the members while they are destroyed.
Job1392b80::~Job1392b80()
{
    Detach();
}
