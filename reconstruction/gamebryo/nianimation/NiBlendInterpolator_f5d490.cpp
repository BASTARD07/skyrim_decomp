// Source exposure: mixed (pinned image listing, community headers, CrashLogger PDB, image RTTI, Fallout 4 sibling helpers).
// Code origin: pinned image reconstruction with DecRefCount adapted from CommonLibSSE-NG and NiPointer helpers adapted from the public Fallout 4 sibling.
// Adapted bodies: none in this file. gamebryo/nimain/NiRefObject.h supplies NiRefObject::DecRefCount. gamebryo/nimain/NiPointer_194880.h supplies NiPointer::~NiPointer, NiPointer::Release.
// NiPointer::~NiPointer, NiPointer::Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPointer_194880.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5d490 NiBlendInterpolator::BlendSlot::dtor_vector
// CI hash: 0xf5d490 ??_EBlendSlot@NiBlendInterpolator@@QEAAPEAXI@Z
// Cookbook: 0xf5d490 29
#include "NiBlendInterpolator_f5d490.h"

// Releases the blend sources; the base destructor runs afterwards.
NiBlendInterpolator::~NiBlendInterpolator()
{
    delete[] interpArray;
}
