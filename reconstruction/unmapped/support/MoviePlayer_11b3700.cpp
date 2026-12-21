// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x11b3700 ??_GMoviePlayer@@UEAAPEAXI@Z
// 0x11b3700 MoviePlayer::dtor_deleting
// Adapted bodies: none
#include "MoviePlayer_11b3700.h"

// Drains all queued entries via PopEntry11b3e80 and deletes the critical section.
MoviePlayer::~MoviePlayer()
{
    while (listHead != nullptr) {
        PopEntry11b3e80();
    }
    DeleteCriticalSection(criticalSection);
}
