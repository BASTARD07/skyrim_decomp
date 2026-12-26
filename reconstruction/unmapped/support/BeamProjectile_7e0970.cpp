// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling, named by the origin check only; gamebryo/nimain/BSVisitControl.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the walk follows TraverseScenegraphObjects of gamebryo/nimain/FreeFunction_6b8be0.h; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ae0000_b_o2.cpp:494 resembles TraverseScenegraphNodes (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// 0x7e0970 TraverseScenegraphNodes<RegisterProceduralGeomSinksVisitor>
// CI hash: 0x7e0970 ??$TraverseScenegraphNodes@URegisterProceduralGeomSinksVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAURegisterProceduralGeomSinksVisitor@@@Z
// Adapted bodies: TraverseScenegraphNodes, whose walk follows TraverseScenegraphObjects of reconstruction/gamebryo/nimain/FreeFunction_6b8be0.h
#include "BeamProjectile_7e0970.h"

// Instantiates the node walk with the visitor that registers a beam projectile.
template BSVisitControl TraverseScenegraphNodes<RegisterProceduralGeomSinksVisitor>(NiAVObject* a_object, RegisterProceduralGeomSinksVisitor& a_visitor);
