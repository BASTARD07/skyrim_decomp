// Source exposure: mixed (sibling decompilation code; community headers through FreeFunction_1517920.h; CrashLogger PDB names and layouts through NiAVObject.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1517730 TraverseScenegraphGeometries<ShaderFlagCullRequest>
// CI hash: 0x1517730 ??$TraverseScenegraphGeometries@UShaderFlagCullRequest@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUShaderFlagCullRequest@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142820000_3_o2.cpp:584 (another walk over the shapes of a scene) (CC0-1.0); opened while drafting, nothing adapted
// Adapted bodies: none
// The names come from the included header, labelled there.
#include "ShaderFlagCullRequest_1517730.h"

template BSVisitControl TraverseScenegraphGeometries<ShaderFlagCullRequest>(NiAVObject* a_object, ShaderFlagCullRequest& a_visitor);
