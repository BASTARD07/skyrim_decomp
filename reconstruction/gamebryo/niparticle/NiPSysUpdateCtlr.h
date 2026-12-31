// Source exposure: mixed (community and FNV declarations through gamebryo/nianimation/NiTimeController_ef7cf0.h; pinned image and cited public declarations).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysUpdateCtlr: GUESS(low)
// Class spelling follows the qualified Address Library names.
// NiPSysUpdateCtlr::~NiPSysUpdateCtlr: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiTimeController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "../nianimation/NiTimeController_ef7cf0.h"

class NiPSysUpdateCtlr : public NiTimeController
{
public:
    NiPSysUpdateCtlr();
    ~NiPSysUpdateCtlr() override = default;
};
static_assert(sizeof(NiPSysUpdateCtlr) == 0x48, "measured allocation size");
