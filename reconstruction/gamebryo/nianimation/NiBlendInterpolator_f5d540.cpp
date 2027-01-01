// Source exposure: mixed (pinned image listing, community headers, CrashLogger PDB, image RTTI, Fallout 4 sibling helpers).
// Code origin: pinned image reconstruction with DecRefCount adapted from CommonLibSSE-NG and NiPointer helpers adapted from the public Fallout 4 sibling.
// Adapted bodies: none in this file. gamebryo/nimain/NiRefObject.h supplies NiRefObject::DecRefCount. gamebryo/nimain/NiPointer_194880.h supplies NiPointer::~NiPointer, NiPointer::Release.
// NiPointer::~NiPointer, NiPointer::Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPointer_194880.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5d540 NiBlendInterpolator::dtor_deleting
// CI hash: 0xf5d540 ??_GNiBlendInterpolator@@UEAAPEAXI@Z
#include "NiBlendInterpolator_f5d540.h"

// Not compared: defined so that the vftable and the deleting destructor beside it are emitted.
NiBlendInterpolator::NiBlendInterpolator()
{
}

// Releases the blend sources; the base destructor runs afterwards.
NiBlendInterpolator::~NiBlendInterpolator()
{
    delete[] interpArray;
}
