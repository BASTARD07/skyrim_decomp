// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x324780 BGSMusicPaletteTrack::Create
// Adapted bodies: none
#include "BGSMusicPaletteTrack_324780.h"

// Reserves engine heap storage and constructs a default BGSMusicPaletteTrack instance.
BGSMusicPaletteTrack* BGSMusicPaletteTrack::Create()
{
    return new BGSMusicPaletteTrack();
}
