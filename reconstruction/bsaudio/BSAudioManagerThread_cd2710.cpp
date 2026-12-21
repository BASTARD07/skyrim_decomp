// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd2710 BSAudioManagerThread::~BSAudioManagerThread
// Adapted bodies: none
#include "BSAudioManagerThread_cd2710.h"

// Marks the audio thread as stopping, closes both event handles, and tears down the base thread.
BSAudioManagerThread::~BSAudioManagerThread()
{
    stopping = true;
    CloseHandle(eventB);
    CloseHandle(eventA);
}
