// Source exposure: mixed (the executable's run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB layouts through the included shared headers; the pinned image listing).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows the accepted hkTrackerSerializableScanSnapshot_ab4b40.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xc52460 hkaFootstepAnalysisInfo::~hkaFootstepAnalysisInfo
// CI hash: 0xc52460 ??1hkaFootstepAnalysisInfo@@UEAA@XZ
// Adapted bodies: hkaFootstepAnalysisInfo::~hkaFootstepAnalysisInfo, the empty destructor over owning arrays of the accepted hkTrackerSerializableScanSnapshot_ab4b40.cpp.
// Labels: hkaFootstepAnalysisInfo_c52460.h.
#include "hkaFootstepAnalysisInfo_c52460.h"

// The array members destroy themselves, last one first.
hkaFootstepAnalysisInfo::~hkaFootstepAnalysisInfo()
{
}
