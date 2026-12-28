// Source exposure: mixed (community declarations; CrashLogger PDB names; other repository units; the pinned image listing).
// Code origin: from the pinned image listing; the walk follows the merged gamebryo/nimain/NiAVObject_43da10.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ed030 TraverseScenegraphGeometries<ShareEmittanceColorVisitor>
// CI hash: 0x14ed030 ??$TraverseScenegraphGeometries@UShareEmittanceColorVisitor@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUShareEmittanceColorVisitor@@@Z
// Adapted bodies: TraverseScenegraphGeometries, ShaderPropertyOf and NiNode::ChildAt, after gamebryo/nimain/NiAVObject_43da10.h
#include "NiAVObject_14ed030.h"

// Points the externally lit shader properties in a subtree at a shared emittance color.
template BSVisitControl TraverseScenegraphGeometries<ShareEmittanceColorVisitor>(NiAVObject* a_object, ShareEmittanceColorVisitor& a_visitor);
