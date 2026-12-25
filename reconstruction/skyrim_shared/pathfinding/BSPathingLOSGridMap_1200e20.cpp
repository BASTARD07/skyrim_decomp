// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1200e20 BSPathingLOSGridMap::Function1200e20
// Adapted bodies: none in this file; the headers name their own
#include "BSPathingLOSGridMap_1200e20.h"

// guess: replaces all grids by the ones in the stream, then reads the location and three numbers.
void BSPathingLOSGridMap::Function1200e20(BSPathingStreamRead* a_stream)
{
    grids.Read(a_stream);
    a_stream->ReadFloat(unk38);
    location.Read(*a_stream);
    a_stream->ReadFloat(radius);
    a_stream->ReadFloat(unk74);
}
