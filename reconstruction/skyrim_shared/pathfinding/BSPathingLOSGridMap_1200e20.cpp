// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the engine heap helper and the smart pointer, which follow solved units; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the header names its own
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1200e20 BSPathingLOSGridMap::Function1200e20
#include "BSPathingLOSGridMap_1200e20.h"

// guess: replaces all grids by the ones in the stream, then reads the location and three numbers.
void BSPathingLOSGridMap::Function1200e20(BSPathingStreamRead* a_stream)
{
    grids.Read(a_stream);
    a_stream->Read(unk38);
    location.Read(a_stream);
    a_stream->Read(radius);
    a_stream->Read(unk74);
}
