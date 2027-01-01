// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundAnimObject, TESFullName, TESModelTextureSwap, BGSDestructibleObjectForm, BGSOpenCloseForm, BGSKeywordForm, TESObjectACTI, BaseFormComponent, TESProduceForm, TESFlora, TESModel: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESProduceForm::unk08: GUESS(low); offsets from the image, purposes unknown
// TESObjectACTI::ClearData: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has it on BGSTalkingActivator, but sibling classes call it too
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/BGSTalkingActivator_2670d0.h"

class TESProduceForm : public BaseFormComponent
{
public:
    virtual ~TESProduceForm() = default;

    std::uint8_t unk08[0x18];  // 08
};

class TESFlora : public TESObjectACTI, public TESProduceForm
{
public:
    virtual ~TESFlora();
};
static_assert(sizeof(TESFlora) == 0xe8, "the size its deleting destructor passes to the delete");
