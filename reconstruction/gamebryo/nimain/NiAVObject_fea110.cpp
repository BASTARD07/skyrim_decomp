// Source exposure: mixed (guessed names; a CrashLogger PDB name; labelled declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfea110 CloneBlended
// Adapted bodies: none
#include "NiAVObject_fea110.h"

// Makes a copy of an object and mixes the vertices of another one into the copy.
bool CloneBlended(NiAVObject* a_object, NiAVObject* a_other, float a_amount, NiPointer<NiAVObject>& a_clone)
{
    NiPointer<NiAVObject> clone(a_object->Clone());
    BlendGeometry(clone, a_other, a_amount, BlendResult());
    a_clone = clone;
    return true;
}
