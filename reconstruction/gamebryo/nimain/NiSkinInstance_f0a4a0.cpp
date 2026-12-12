// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol-file names and sibling sources through shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf0a4a0 NiSkinInstance::Create
// CI hash: 0xf0a4a0 ?Create@NiSkinInstance@@SAPEAV1@XZ
// Adapted bodies: none
#include "NiSkinInstance_f0a4a0.h"

#include "bscore/AutoMemContext.h"

// Public static factory allocating and constructing a NiSkinInstance under allocation context 0x40
// (placed beside NiSkinInstance's constructor; distinct copy from the NiStream CreateObject factory at 0xf09a10).
NiSkinInstance* NiSkinInstance::Create()
{
    AutoMemContext context(0x40);
    return new NiSkinInstance();
}
