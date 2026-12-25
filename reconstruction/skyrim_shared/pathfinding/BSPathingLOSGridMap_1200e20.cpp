// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the headers name their own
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
