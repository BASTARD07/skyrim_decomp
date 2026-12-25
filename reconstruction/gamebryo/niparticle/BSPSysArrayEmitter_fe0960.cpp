// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; solved units; the pinned image listing).
// Code origin: adapted from the sibling bodies named below, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_1_o2.cpp:535
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_1_o2.cpp:580
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_o2.cpp:690
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_d_f4.cpp:55
// 0xfe0960 BSPSysArrayEmitter::CreateClone
// Adapted bodies: CreateClone, CopyMembers, NiTArray::GetAt, NiTArray::SetAt, NiPointer::operator= (f4_decomp; the last from the NiPointer view in f4blk_141c30000_d_f4.cpp)
#include "BSPSysArrayEmitter_fe0960.h"

// Makes a new emitter and copies this one into it.
NiObject* BSPSysArrayEmitter::CreateClone(NiCloningProcess& a_cloning)
{
    BSPSysArrayEmitter* clone = new BSPSysArrayEmitter;
    CopyMembers(clone, a_cloning);
    return clone;
}
