// Source exposure: mixed (the executable's run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB layouts through the included shared headers; the pinned image listing).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows the accepted hkTrackerSerializableScanSnapshot_ab4b40.h and .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaFootstepAnalysisInfo: EXE_RTTI; the destructor stores the virtual table that carries this type
// hkaFootstepAnalysisInfo::~hkaFootstepAnalysisInfo: EXE_RTTI; the function stores the table of this class, frees its arrays and ends with the table of hkBaseObject
// unk10, unk20, unk30, unk40, unk50, unk60, unk70, unk80, unk90, unkA0, unkB0: GUESS(low); the element size is what each array's storage is handed back with, the types are guesses
// OwningArray_ab4b40, hkReferencedObjectInlineView: from hkTrackerSerializableScanSnapshot_ab4b40.h, labelled there; the view stands for hkReferencedObject
#pragma once

#include <cstddef>

#include "bshavok/hkTrackerSerializableScanSnapshot_ab4b40.h"

class hkaFootstepAnalysisInfo : public hkReferencedObjectInlineView
{
public:
    // Destroys the eleven arrays, last one first.
    ~hkaFootstepAnalysisInfo() override;  // compared: 0xc52460

    OwningArray_ab4b40<char>        unk10;  // 10
    OwningArray_ab4b40<char>        unk20;  // 20
    OwningArray_ab4b40<char>        unk30;  // 30
    OwningArray_ab4b40<char>        unk40;  // 40
    OwningArray_ab4b40<char>        unk50;  // 50
    OwningArray_ab4b40<float>       unk60;  // 60
    OwningArray_ab4b40<float>       unk70;  // 70
    OwningArray_ab4b40<float>       unk80;  // 80
    OwningArray_ab4b40<float>       unk90;  // 90
    OwningArray_ab4b40<float>       unkA0;  // A0
    OwningArray_ab4b40<float>       unkB0;  // B0
};
static_assert(offsetof(hkaFootstepAnalysisInfo, unk10) == 0x10, "hkaFootstepAnalysisInfo::unk10 offset");
static_assert(offsetof(hkaFootstepAnalysisInfo, unkB0) == 0xB0, "hkaFootstepAnalysisInfo::unkB0 offset");
static_assert(sizeof(hkaFootstepAnalysisInfo) == 0xC0, "hkaFootstepAnalysisInfo size");
