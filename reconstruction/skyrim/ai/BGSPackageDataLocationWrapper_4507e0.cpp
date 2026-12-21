// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Adapted bodies: none
// 0x4507e0 BGSPackageDataLocationWrapper::~BGSPackageDataLocationWrapper()
// CI hash: 0x4507e0 ??_GBGSPackageDataLocationWrapper@@UEAAPEAXI@Z
#include "BGSPackageDataLocationWrapper_4507e0.h"

// Releases the location pointer stored at offset 0x10 during destruction.
BGSPackageDataLocationWrapper::~BGSPackageDataLocationWrapper()
{
    ReleaseLocation450980(pLocation);
}
