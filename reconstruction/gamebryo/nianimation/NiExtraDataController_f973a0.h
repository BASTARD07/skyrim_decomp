// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack). The draft cites f3_decomp, fnv_decomp and f4_decomp. Its use of the last source is unknown.
// Code origin: original; the listing and community declarations only. The NiPointer destructor is defined in skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/BSPointerHandleLookup.h
// NiExtraDataController, NiExtraDataController::~NiExtraDataController, NiInterpController, NiInterpController::~NiInterpController, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiExtraDataController::unk48, ::extraDataName, ::extraData, NiInterpController::unk10, NiRefObject::m_uiRefCount, NiRefObject::unknown0C: GUESS(low); the members are the two references and the fixed string the listing releases
// BSFixedString: EXE_RTTI; declared in the included bscore/BSFixedString.h
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
// NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit; the included header names the member differently
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../niparticle/NiRefObject_18f470.h"
#include "../../bscore/BSFixedString.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class NiInterpController : public NiRefObject
{
public:
    ~NiInterpController() override;  // out of line

    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(NiInterpController) == 0x48, "NiInterpController size");

class NiExtraDataController : public NiInterpController
{
public:
    ~NiExtraDataController() override;

    NiPointer<NiRefObject> unk48;      // 48
    BSFixedString extraDataName;       // 50
    NiPointer<NiRefObject> extraData;  // 58
};
static_assert(sizeof(NiExtraDataController) == 0x60, "NiExtraDataController size");
