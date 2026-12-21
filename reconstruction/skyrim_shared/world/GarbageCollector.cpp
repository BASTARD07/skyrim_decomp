// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header; CommonLibSSE-NG declarations; CrashLogger PDB names; through AutoMemContext.h, NiPointer.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in GarbageCollector.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Adapted bodies: none
// 0x64d900 GarbageCollector::GarbageCollector
// CI hash: 0x64d900 ??0GarbageCollector@@QEAA@XZ
// 0x64da50 GarbageCollector::~GarbageCollector
// CI hash: 0x64da50 ??1GarbageCollector@@UEAA@XZ
// 0x6505c0 GarbageCollector::dtor_deleting
// CI hash: 0x6505c0 ??_GGarbageCollector@@UEAAPEAXI@Z
#include "GarbageCollector.h"

// Sets up the singleton, allocates the collection and fills the cleanup slots.
GarbageCollector::GarbageCollector()
{
    AutoMemContext memContext(0x59);
    garbageCollection = new GarbageCollection();
    g_cleanupCallbacks[0] = CleanupSlot0;
    g_cleanupCallbacks[1] = CleanupSlot1;
    g_cleanupCallbacks[2] = CleanupSlot2;
    g_cleanupCallbacks[3] = CleanupSlot3;
    g_cleanupCallbacks[4] = CleanupSlot4;
    g_cleanupCallbacks[5] = CleanupSlot5;
    g_cleanupCallbacks[6] = CleanupSlot6;
    g_cleanupCallbacks[7] = CleanupSlot7;
}

// Deletes the owned collection.
GarbageCollector::~GarbageCollector()
{
    delete garbageCollection;
}

// Sets the thread-local flag that lets this thread queue garbage.
