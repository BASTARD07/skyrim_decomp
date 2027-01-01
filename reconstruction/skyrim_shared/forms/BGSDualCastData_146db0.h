// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDualCastData, TESBoundObject: EXE_RTTI
// BGSDualCastDataDEF, BGSProjectile, BGSExplosion, TESEffectShader, BGSArtObject, BGSImpactDataSet, data, pProjectile, pExplosion, pEffectShader, pHitEffectArt, pImpactDataSet, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm_2636c0.h"

class BGSProjectile;
class BGSExplosion;
class TESEffectShader;
class BGSArtObject;
class BGSImpactDataSet;

// The forms a dual cast uses, and its flags.
struct BGSDualCastDataDEF
{
    BGSDualCastDataDEF() :
        pProjectile(nullptr),
        pExplosion(nullptr),
        pEffectShader(nullptr),
        pHitEffectArt(nullptr),
        pImpactDataSet(nullptr),
        flags(0)
    {
    }

    BGSProjectile*    pProjectile;     // 00
    BGSExplosion*     pExplosion;      // 08
    TESEffectShader*  pEffectShader;   // 10
    BGSArtObject*     pHitEffectArt;   // 18
    BGSImpactDataSet* pImpactDataSet;  // 20
    std::uint32_t     flags;           // 28
};

// What a dual cast looks like.
class BGSDualCastData : public TESBoundObject
{
public:
    BGSDualCastData();
    ~BGSDualCastData() override;

    BGSDualCastDataDEF data;  // 30
};
