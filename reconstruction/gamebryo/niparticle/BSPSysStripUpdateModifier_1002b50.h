// Source exposure: mixed (community declarations and CrashLogger PDB layout through gamebryo/niparticle/NiPSysModifier_fa12b0.h; community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// BSPSysStripUpdateModifier, NiPSysModifier: EXE_RTTI
// field30: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include "../../bscore/BSFixedString.h"
#include "NiPSysModifier_fa12b0.h"

static_assert(0x30 == sizeof(NiPSysModifier), "modifier base size");

class BSPSysStripUpdateModifier : public NiPSysModifier
{
public:
    BSPSysStripUpdateModifier(const char* a_name, float a_updateValue);

    // 30
    float field30;
};
