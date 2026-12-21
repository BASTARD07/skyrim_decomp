// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original; the listing and the CrashLogger name only
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xcbfaf0 hkPackfileData::setName: CRASHLOGGER_PDB(59818@2026.10.24)
#include "hkPackfileData_cbfaf0.h"

// CI hash: 0xcbfaf0 ?setName@hkPackfileData@@QEAAXPEBD@Z
// compared: 0xcbfaf0
void hkPackfileData::setName(const char* a_name)
{
    char* oldName = name;
    hkThreadMemory* memory = static_cast<hkThreadMemory*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
    hkFreeName(memory->allocator, oldName);
    name = hkDuplicateName(a_name);
}
