// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdd5d60 GFxIMEManager::SetActiveMovie
// Adapted bodies: none
#include "GFxIMEManager_dd5d60.h"

// Replaces the active movie, first letting the manager react and dropping the old movie's references.
void GFxIMEManager::SetActiveMovie(void* a_movie)
{
    if (a_movie != m_activeMovieHolder->movie) {
        if (m_activeMovieHolder->movie) {
            OnActiveMovieChanging();
            m_activeMovieHolder->ReleaseRef();
        }
        m_activeMovieHolder->Clear();
        m_activeMovieHolder->movie = a_movie;
    }
}
