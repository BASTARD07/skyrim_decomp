// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysScaleModifier::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x1003d70 BSPSysScaleModifier::dtor_deleting
// CI hash: 0x1003d70 ??_GBSPSysScaleModifier@@UEAAPEAXI@Z
#include "BSPSysScaleModifier_1003d70.h"

BSPSysScaleModifier::~BSPSysScaleModifier()
{
    NiRefObject* const old = scaleData._ptr;
    if (old) {
        scaleData._ptr = nullptr;
        old->DecRefCount();
    }
}
