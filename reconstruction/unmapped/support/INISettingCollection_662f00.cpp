// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x662f00 INISettingCollection::ReadFromFile_140326510
// CI hash: 0x662f00 ?ReadFromFile_140326510@INISettingCollection@@QEAA_NPEBD@Z
// Adapted bodies: none
#include "INISettingCollection_662f00.h"

// Copies the target filename if given, opens the INI handle, reads all settings, and closes the handle.
bool INISettingCollection::ReadFromFile_140326510(const char* a_fileName)
{
    AutoMemContext memCtx(0x66u);
    if (a_fileName != nullptr) {
        if (a_fileName != subKey) {
            strcpy_s(subKey, sizeof(subKey), a_fileName);
        }
    } else {
        subKey[0] = '\0';
    }

    const bool opened = OpenHandle(false);
    if (opened) {
        ReadAllSettings();
        CloseHandle();
    }
    return opened;
}
