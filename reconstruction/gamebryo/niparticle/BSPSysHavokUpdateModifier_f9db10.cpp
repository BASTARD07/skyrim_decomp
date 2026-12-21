// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers; sibling decompilation code; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the factory form follows matched 0xf74ce0, with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf9db10 BSPSysHavokUpdateModifier::Functionf9db10
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSPSysHavokUpdateModifier_f9db10.h"

#include "bscore/AutoMemContext.h"

BSPSysHavokUpdateModifier* BSPSysHavokUpdateModifier::Functionf9db10()
{
    AutoMemContext context(0x42);
    return new BSPSysHavokUpdateModifier;
}
