// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCaster, CombatMagicCasterStagger: EXE_RTTI; class names of the vftable that holds 0x835c90 and of its base
// CombatMagicCaster::Function01 to CombatMagicCaster::Function09, CombatMagicCaster::GetActorRef, CombatMagicCaster::Function835c90, CombatMagicCasterStagger::Function835c90, a_controller: GUESS(low); slots by vftable position, 0x835c90 is slot 7 of CombatMagicCasterStagger and calls slot 10
#pragma once

#include <cstdint>

#include "CombatActorRef.h"

class CombatMagicCaster
{
public:
    virtual ~CombatMagicCaster();                                         // 00
    virtual void           Function01();                                  // 01
    virtual void           Function02();                                  // 02
    virtual void           Function03();                                  // 03
    virtual void           Function04();                                  // 04
    virtual void           Function05();                                  // 05
    virtual void           Function06();                                  // 06
    virtual bool           Function835c90(CombatController* a_controller);  // 07
    virtual void           Function08();                                  // 08
    virtual void           Function09();                                  // 09
    virtual CombatActorRef GetActorRef(CombatController* a_controller);    // 0A
};

class CombatMagicCasterStagger : public CombatMagicCaster
{
public:
    bool Function835c90(CombatController* a_controller) override;  // 07
};
