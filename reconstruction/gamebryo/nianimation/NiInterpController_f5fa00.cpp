// NiInterpController: GUESS(low)
// NiTimeController: GUESS(low); for the draft of this unit
// _refCount, _pad0C, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// _pad0C is the word named unk0C in gamebryo/nimain/NiRefObject.h.
// Code origin: original flag change. The draft used CommonLibSSE-NG declarations, credited here.
// Source exposure: mixed (local binary analysis and pinned public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5fa00 NiInterpController::Functionf5fa00

#include "NiInterpController_f5fa00.h"
NiInterpController::NiInterpController() { flags &= static_cast<std::uint16_t>(~0x20u); }
