// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol-file names and sibling sources through shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf09a10 NiSkinInstance::CreateObject
// CI hash: 0xf09a10 ?CreateObject@NiSkinInstance@@SAPEAVNiObject@@XZ
// Adapted bodies: none
#include "NiSkinInstance_f09a10.h"

#include "bscore/AutoMemContext.h"

// NiStream object factory for NiSkinInstance (placed with the stream methods; CrashLogger PDB labels
// both this RVA and NiSkinInstance::Create at 0xf0a4a0 as NiSkinInstance::Create since both
// construct a 0x88-byte NiSkinInstance under memory context 0x40).
NiObject* NiSkinInstance::CreateObject()
{
    AutoMemContext context(0x40);
    return new NiSkinInstance();
}
