// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// 0xd49860 GFxMovieRoot::GetViewScaleMode
// CI hash: 0xd49860 ?GetViewScaleMode@GFxMovieRoot@@QEBAIXZ
// Adapted bodies: none
#include "GFxMovieRoot_d49860.h"

// guess, from the name of the method: how the movie is scaled to its viewport.
std::uint32_t GFxMovieRoot::GetViewScaleMode() const
{
    return viewScaleMode;
}
