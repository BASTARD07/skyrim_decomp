// Source exposure: mixed (image RTTI, pinned image listing, community declarations and CrashLogger PDB names).
// Code origin: shared movement interface declaration based on the community declaration, image RTTI and CrashLogger PDB name credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI STANDIN
// IMovementInterface::~IMovementInterface: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

struct IMovementInterface
{
    IMovementInterface();
    virtual ~IMovementInterface();  // 00
};
static_assert(sizeof(IMovementInterface) == 0x8, "IMovementInterface size");
