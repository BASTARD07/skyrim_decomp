// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x38b1a0 BGSBodyPartData::~BGSBodyPartData
// CI hash: 0x38b1a0 ??1BGSBodyPartData@@UEAA@XZ
// Adapted bodies: none
#include "BGSBodyPartData_38b1a0.h"

// Deletes each owned body-part entry before tearing down base form components.
BGSBodyPartData::~BGSBodyPartData()
{
    for (std::size_t i = 0; i < 6; ++i) {
        delete parts[i];
        parts[i] = nullptr;
    }
}
