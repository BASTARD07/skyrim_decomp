// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSPackageDataLocationWrapper, IAIWorldLocationHandle, IPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// pLocation, ReleaseLocation450980: GUESS(low); the released field and helper are not identified beyond the moves the function makes
#pragma once

#include <cstddef>

class IAIWorldLocation;

void ReleaseLocation450980(IAIWorldLocation* a_location);

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle() {}  // 00
};

class IPackageData
{
public:
    virtual ~IPackageData() {}  // 00
};

class BGSPackageDataLocationWrapper : public IAIWorldLocationHandle, public IPackageData
{
public:
    ~BGSPackageDataLocationWrapper() override;

    IAIWorldLocation* pLocation;  // 10
};
static_assert(offsetof(BGSPackageDataLocationWrapper, pLocation) == 0x10, "BGSPackageDataLocationWrapper::pLocation position");
static_assert(sizeof(BGSPackageDataLocationWrapper) == 0x18, "BGSPackageDataLocationWrapper size");
