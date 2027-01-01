// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling decompilation code; sibling symbol-file names).
// Code origin: reconstruction from the pinned image with the shared AutoMemContext constructor and NiPointer assignment.
// NiPointer::operator=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPointer_194880.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1003760 BSPSysScaleModifier::CreateClone
// BSPSysScaleModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: AutoMemContext::AutoMemContext in bscore/AutoMemContext.h and the pointer assignment in gamebryo/nimain/NiPointer_194880.h.
#include "BSPSysScaleModifier_1003760.h"

#include "../../bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
BSPSysScaleModifier* BSPSysScaleModifier::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x3d);
    BSPSysScaleModifier* clone = new BSPSysScaleModifier;
    NiPSysModifier::CopyMembers(clone, a_cloning);
    clone->scaleData = scaleData;
    return clone;
}
