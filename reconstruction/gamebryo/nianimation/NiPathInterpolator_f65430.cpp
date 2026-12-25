// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names and sibling symbol-file names as used by merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf65430 NiPathInterpolator::ReplacePathKeys
// Adapted bodies: NiPathInterpolator::ReplacePathKeys from the sibling file below (CC0-1.0). Changes: the length update is one call.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_1_f5_mnipoint3ops.cpp:199
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_f5.cpp:228 (the controller's version, read after this function matched)
#include "NiPathInterpolator_f65430.h"

// Gives the path new keys and refreshes what is derived from them.
void NiPathInterpolator::ReplacePathKeys(NiPosKey* pkKeys, std::uint32_t uiNumKeys, NiAnimationKey::KeyType eType)
{
    if (!pathData) {
        pathData = new NiPosData;
    }
    pathData->ReplaceAnim(pkKeys, uiNumKeys, eType);

    // a curve whose last key sits on its first one is closed
    const std::uint8_t ucSize = NiPosKey::GetKeySize(eType);
    lastPathIdx = 0;
    SetOpenCurve(pkKeys->GetPos() != pkKeys->GetKeyAt(uiNumKeys - 1, ucSize)->GetPos());

    SetCVDataNeedsUpdate(true);
    if (GetConstVelocity()) {
        SetConstantVelocityData();
    }

    maxCurvature = NiPosKey::GetCurvatureFunction(eType)(pkKeys, uiNumKeys);
}
