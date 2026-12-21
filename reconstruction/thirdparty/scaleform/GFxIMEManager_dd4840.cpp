// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd4840 GFxIMEManager::ClearActiveMovie
// Adapted bodies: none
#include "GFxIMEManager_dd4840.h"

void GFxIMEManager::ClearActiveMovie()
{
    ActiveMovieHolder* holder = m_activeMovieHolder;
    if (holder->movie) {
        if (holder->refObj) {
            holder->refObj->Release();
        }
        holder->refObj = nullptr;
        holder->movie = nullptr;
        OnActiveMovieCleared();
    }
}
