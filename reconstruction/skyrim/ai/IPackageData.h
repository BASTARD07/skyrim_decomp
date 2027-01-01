// Source exposure: mixed (image run-time type information, community declarations and CrashLogger layout).
// Code origin: common base declaration from the package and procedure units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IPackageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI STANDIN
// IPackageData: CRASHLOGGER_PDB(59818@2026.10.24); size
#pragma once

// These packages use only the first virtual slot of the data interface.
class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};
static_assert(sizeof(IPackageData) == 0x8, "IPackageData size");
