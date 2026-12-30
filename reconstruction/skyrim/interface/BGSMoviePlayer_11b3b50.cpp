// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layout).
// Code origin: original reconstruction from the pinned image listing; the player and movie layout follow BGSMoviePlayer_11b3cd0.h, MoviePlayer_11b3e80.h and BinkPlayback_11b1be0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b3b50 BGSMoviePlayer::Function11b3b50
// Adapted bodies: none; Movie allocation follows BGSMoviePlayer_11b3cd0.h, which follows StandardItemData in ItemList_904df0.h.
#include "BGSMoviePlayer_11b3b50.h"

// Starts a movie in the player's current slot and waits until playback ends; true when the whole movie played.
bool BGSMoviePlayer::Function11b3b50(const char* a_name, bool a_flagA, bool a_flagB, bool a_flagC, bool a_flagD,
                                     bool a_flagE, bool a_flagF, bool a_flagG, bool a_flagH)
{
    ContextScope904df0 scope(73);
    if (!a_flagF) {
        if (currentMovie) {
            BinkPause(currentMovie->bink, 1);
            pausedMovie = currentMovie;
            currentMovie = nullptr;
        }
        if (useThreadLoadedMovie && threadLoadedMovie) {
            currentMovie = threadLoadedMovie;
            threadLoadedMovie = nullptr;
            useThreadLoadedMovie = false;
        } else {
            currentMovie = new Movie;
        }
    }
    const bool result = currentMovie->Play(a_name, a_flagA, a_flagB, a_flagC, a_flagD, a_flagE, a_flagG, a_flagH);
    Function11b3e80();
    return result;
}
