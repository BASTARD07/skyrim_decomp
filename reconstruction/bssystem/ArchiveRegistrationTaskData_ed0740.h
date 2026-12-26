// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArchiveRegistrationTaskData: EXE_RTTI; the image has it in an unnamed namespace inside BSResource
// BSWin32TaskletData: declared and labelled in the included bsinput/BSWin32TaskletData_ec3e00.h
#pragma once

#include "bsinput/BSWin32TaskletData_ec3e00.h"

class ArchiveRegistrationTaskData : public BSWin32TaskletData
{
public:
    ~ArchiveRegistrationTaskData() override;  // compared: 0xed0740
};
