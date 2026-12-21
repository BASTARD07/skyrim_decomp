// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef2830 NiAlphaProperty::LoadBinary
// Adapted bodies: none
#include "NiAlphaProperty_ef2830.h"

// Load the base property, then the two alpha fields from the input stream.
void NiAlphaProperty::LoadBinary(NiStream& a_stream)
{
    NiProperty::LoadBinary(a_stream);
    a_stream.iStr->ReadValue(alphaFlags);
    a_stream.iStr->ReadValue(alphaThreshold);
}
