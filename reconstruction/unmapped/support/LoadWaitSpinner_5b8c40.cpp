// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b8c40 LoadWaitSpinner::ctor
// Adapted bodies: none
#include "LoadWaitSpinner_5b8c40.h"

// Constructs LoadWaitSpinner, loads its Scaleform movie and root variable, sets menu flags, and registers event sinks.
LoadWaitSpinner::LoadWaitSpinner() :
    LoadWaitMenuBase(),
    LoadWaitSinkA(),
    LoadWaitSinkB(),
    LoadWaitSinkC(),
    root48(),
    field60(0u),
    field64(0u)
{
    if (g_loadWaitScaleformMgr->LoadMovie(this, movie10, g_loadWaitMovieName, 2u, 0.0f))
    {
        movie10->GetVariable(&root48, g_loadWaitRootVar);
    }

    menuFlags1C = 0x802u;
    context20 = 0x13u;
    depthPriority18 = 0xAu;

    GetLoadWaitSourceA()->source08.AddSinkA(this);
    GetLoadWaitSourceB()->source08.AddSinkB(this);
}
