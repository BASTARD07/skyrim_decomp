// NiInterpController: GUESS(low)
// NiTimeController: GUESS(low); for the draft of this unit
// _refCount, _pad0C, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// _pad0C is the word named unk0C in gamebryo/nimain/NiRefObject.h.
// Code origin: original flag change. The draft used CommonLibSSE-NG declarations, credited here.
// Source exposure: mixed (community and FNV declarations through gamebryo/nianimation/NiTimeController_ef7cf0.h; local binary analysis and pinned public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)

#pragma once
#include <cstdint>

#include "NiTimeController_ef7cf0.h"

class NiInterpController : public NiTimeController {
public:
    NiInterpController();
    ~NiInterpController() override;
};
