// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: reconstructed from the pinned image listing with the adapted array destructor credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundAnimObject, TESFullName, TESModelTextureSwap, BGSDestructibleObjectForm, BGSOpenCloseForm, BGSKeywordForm, TESObjectACTI, TESFurniture, TESModel, BaseFormComponent: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESFurniture::unkC8, TESFurniture::unkE0: GUESS(low); offsets from the image, purposes unknown
// TESObjectACTI::ClearData: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has it on BGSTalkingActivator, but sibling classes call it too
// Adapted bodies: BSTArray::~BSTArray in bscore/BSTArray.h, credited there to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSTalkingActivator_2670d0.h"
#include "bscore/BSTArray.h"

class TESFurniture : public TESObjectACTI
{
public:
    virtual ~TESFurniture();

    BSTArray<void*> unkC8;  // C8
    std::uint8_t unkE0[0x10];  // E0
};
static_assert(sizeof(TESFurniture) == 0xf0, "the size its deleting destructor passes to the delete");
