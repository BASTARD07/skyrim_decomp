// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b5050 BSMusicManager::~BSMusicManager
// Adapted bodies: none
#include "BSMusicManager_11b5050.h"

template <class T, template <class> class Alloc>
T* BSTSingletonSDM<T, Alloc>::liveInstance = nullptr;

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BSMusicManager::BSMusicManager()
{
}

// Destroys the music queue and clears the current music type.
BSMusicManager::~BSMusicManager()
{
    musicQueue.Clear();
    current = nullptr;
}
