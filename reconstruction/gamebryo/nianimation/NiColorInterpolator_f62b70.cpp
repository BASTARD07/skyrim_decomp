// Source exposure: mixed (community declarations; the executable's RTTI; the contributor-owned pack; one FNV sibling source file, momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicolorinterpolator.cpp, read while drafting).
// Code origin: original; the listing, the executable's RTTI and community declarations; the FNV sibling file named above was read to confirm the behaviour, and no code or names were taken from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf62b70 NiColorInterpolator::GetSequenceInterpolator
// 0xf850f0 NiPoint3Interpolator::GetSequenceInterpolator
// 0xf85ce0 NiQuaternionInterpolator::GetSequenceInterpolator
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none known. The origin check reports NiRefObject::IncRefCount as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (CC0-1.0); NiRefObject::IncRefCount as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (CC0-1.0); NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0); NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); NiPointer::operator= as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (CC0-1.0); NiPointer::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "NiColorInterpolator_f62b70.h"

// Clone the interpolator for a time range and give the clone only the keys inside it.
NiInterpolator* NiColorInterpolator::GetSequenceInterpolator(float a_start, float a_end)
{
    auto* sequence = static_cast<NiColorInterpolator*>(NiInterpolator::GetSequenceInterpolator(a_start, a_end));
    if (colorData) {
        NiPointer<NiColorData> data;
        colorData->GetSequenceData(a_start, a_end, data);
        sequence->colorData = data;
        sequence->lastIndex = 0;
    }
    return sequence;
}

// Clone the interpolator for a time range and give the clone only the keys inside it.
NiInterpolator* NiPoint3Interpolator::GetSequenceInterpolator(float a_start, float a_end)
{
    auto* sequence = static_cast<NiPoint3Interpolator*>(NiInterpolator::GetSequenceInterpolator(a_start, a_end));
    if (posData) {
        NiPointer<NiPosData> data;
        posData->GetSequenceData(a_start, a_end, data);
        sequence->posData = data;
        sequence->lastIndex = 0;
    }
    return sequence;
}

// Clone the interpolator for a time range and give the clone only the keys inside it.
NiInterpolator* NiQuaternionInterpolator::GetSequenceInterpolator(float a_start, float a_end)
{
    auto* sequence = static_cast<NiQuaternionInterpolator*>(NiInterpolator::GetSequenceInterpolator(a_start, a_end));
    if (rotData) {
        NiPointer<NiRotData> data;
        rotData->GetSequenceData(a_start, a_end, data);
        sequence->rotData = data;
        sequence->lastIndex = 0;
    }
    return sequence;
}
