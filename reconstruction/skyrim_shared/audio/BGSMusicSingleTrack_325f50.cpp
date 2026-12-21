// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x325f50 BGSMusicSingleTrack::ctor
// Adapted bodies: none
#include "BGSMusicSingleTrack_325f50.h"

BGSMusicSingleTrack::BGSMusicSingleTrack()
    : BGSMusicTrack()
    , trackID()
    , finaleID()
    , cuePoints(0)
    , nextCuePoint(0)
    , loopsRemaining(0)
    , lastKnownPlaybackPosition(0)
    , loopData(nullptr)
    , trackHandle()
    , finaleHandle()
{
}
