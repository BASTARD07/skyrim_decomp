// Source exposure: mixed (community declarations and CrashLogger PDB layout through gamebryo/niparticle/NiPSysModifier_fa12b0.h; community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysInheritVelocityModifier::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier::NiPSysModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPSysInheritVelocityModifier, ClassTypeLeafQ, velocityDefault, unk30, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C: GUESS(low); provisional names and layout from the listing
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/BSFixedString.h"
#include "NiPSysModifier_fa12b0.h"

static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

BSFixedString* ClassTypeLeafQ();

extern float velocityDefault[3];

class BSPSysInheritVelocityModifier : public NiPSysModifier
{
public:
    BSPSysInheritVelocityModifier();  // compared: 0xfbfec0

    void* unk30;       // 30
    float unk38;       // 38
    float unk3C;       // 3C
    float unk40;       // 40
    float unk44;       // 44
    float unk48;       // 48
    float unk4C;       // 4C
    float unk50;       // 50
    float unk54;       // 54
    float unk58;       // 58
    float unk5C;       // 5C
};
static_assert(sizeof(BSPSysInheritVelocityModifier) == 0x60, "BSPSysInheritVelocityModifier size");
