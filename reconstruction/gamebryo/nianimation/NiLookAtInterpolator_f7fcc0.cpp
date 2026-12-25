// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; solved units; the pinned image listing).
// Code origin: adapted from the sibling bodies named below, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_d_f4.cpp:227
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_e_o2.cpp:33
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_e_o2.cpp:76
// 0xf7fcc0 NiLookAtInterpolator::CreateClone
// Adapted bodies: CreateClone, CopyMembers, GetFlip, SetFlip, GetAxis, SetAxis, NiPointer::operator= (f4_decomp; the last from the NiPointer view at f4blk_141c30000_e_o2.cpp:33)
#include "NiLookAtInterpolator_f7fcc0.h"

#include "bscore/AutoMemContext.h"

// Makes a new interpolator under the animation memory context and copies this one into it.
NiObject* NiLookAtInterpolator::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    NiLookAtInterpolator* clone = new NiLookAtInterpolator;
    CopyMembers(clone, a_cloning);
    return clone;
}
