// Source exposure: mixed (CrashLogger PDB names, pinned image listing and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layouts follow the labelled declarations
// BSEffectShaderPropertyColorController, NiPoint3InterpController, NiSingleInterpController, NiInterpController, NiTimeController, NiInterpolator: EXE_RTTI
// NiRefObject, NiObject, NiPointer, NiTimeController::~NiTimeController, _refCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSEffectShaderPropertyColorController::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// heldInterpolator, held, timeControllerBytes, controlledVariable, unk54: GUESS(low)
// unk0C: GUESS(low)
// DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none in this file. Reference counting and the smart pointer are in bsshader/BSEffectShaderPropertyFloatController_157c1d0.h, credited there.
#pragma once

#include "BSEffectShaderPropertyFloatController_157c1d0.h"

class NiPoint3InterpController : public NiSingleInterpController
{
};

class BSEffectShaderPropertyColorController : public NiPoint3InterpController
{
public:
    BSEffectShaderPropertyColorController();

private:
    std::uint32_t controlledVariable;
    std::uint32_t unk54;
};
static_assert(sizeof(BSEffectShaderPropertyColorController) == 0x58, "shader controller size");
