// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0xfadb30 NiPSysEmitterCtlrData::dtor_deleting
// CI hash: 0xfadb30 ??_GNiPSysEmitterCtlrData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiPSysEmitterCtlrData_fadb30.h"

// Deletes any owned birth-rate and active key arrays using their type-indexed delete callbacks.
NiPSysEmitterCtlrData::~NiPSysEmitterCtlrData()
{
    if (birthRateKeys != nullptr) {
        const KeyDeleteFn deleter = GetDeleteFunction(0, birthRateKeyType);
        deleter(birthRateKeys);
    }
    if (activeKeys != nullptr) {
        const KeyDeleteFn deleter = GetDeleteFunction(5, activeKeyType);
        deleter(activeKeys);
    }
}
