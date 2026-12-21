// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x49fec0 TESCustomPackageData::~TESCustomPackageData
// CI hash: 0x49fec0 ??_GTESCustomPackageData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TESCustomPackageData_49fec0.h"

// Frees the owned procedure tree when not inherited from a template parent.
TESCustomPackageData::~TESCustomPackageData()
{
    if (templateParent == nullptr && procedureTree != nullptr) {
        delete procedureTree;
    }
}
