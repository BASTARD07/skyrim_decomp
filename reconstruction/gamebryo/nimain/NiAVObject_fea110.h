// Source exposure: mixed (guessed names; a CrashLogger PDB name; labelled declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject::Clone: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged NiAVObject_edc850.h
// CloneBlended, BlendResult, a_object, a_other, a_amount, a_clone: GUESS(low)
// BlendGeometry, a_target, a_source, a_result: GUESS(low); as in the merged NiAVObject_feada0.h
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what is used here is declared
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include "NiPointer.h"

class NiAVObject : public NiRefObject
{
public:
    NiAVObject* Clone();  // callee at 0xedc850
};

// guess: the last argument of BlendGeometry, which nothing reads or writes.
struct BlendResult
{
};

// Mixes the vertices of the second object into the first one. The merged unit of it takes the last argument as an untyped pointer.
bool BlendGeometry(NiAVObject* a_target, NiAVObject* a_source, float a_amount, const BlendResult& a_result);  // callee at 0xfeada0

bool CloneBlended(NiAVObject* a_object, NiAVObject* a_other, float a_amount, NiPointer<NiAVObject>& a_clone);  // compared: 0xfea110
