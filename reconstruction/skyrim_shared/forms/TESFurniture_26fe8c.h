// Source exposure: mixed (community declarations, pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESFurniture, dtor, TESObjectACTI, TESBoundAnimObject, TESFullName: CRASHLOGGER_PDB(59818@2026.10.24)
// TESModelTextureSwap, BGSDestructibleObjectForm, BGSOpenCloseForm: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include "TESObjectDOOR_28577c.h"

class TESObjectACTI :
    public TESBoundAnimObject,
    public TESFullName,
    public TESModelTextureSwap,
    public BGSDestructibleObjectForm,
    public BGSOpenCloseForm
{
public:
    virtual ~TESObjectACTI();
};

class TESFurniture : public TESObjectACTI
{
public:
    TESFurniture();
    virtual ~TESFurniture();
};
