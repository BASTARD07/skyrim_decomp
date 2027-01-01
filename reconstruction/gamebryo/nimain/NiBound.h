// Source exposure: mixed (community headers, CrashLogger layouts and the pinned image listing).
// Code origin: declarations from the scene graph walks and camera units, checked against the generated NiBound_6900288c layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBound, center, radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBound, center, radius: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "NiPoint3_fe54f0.h"

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");
