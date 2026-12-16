// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf61340 NiFloatInterpolator::LoadBinary
// CI hash: 0xf61340 ?LoadBinary@NiFloatInterpolator@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none known. The origin check reports NiRefObject::DecRefCount as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1530 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1530 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "NiFloatInterpolator_f61340.h"

// Loads the base fields, the float value and the key data link from the stream.
void NiFloatInterpolator::LoadBinary(NiStream& a_stream)
{
    NiKeyBasedInterpolator::LoadBinary(a_stream);
    NiBinaryStream* input = a_stream.iStr;
    std::uint32_t componentSize = sizeof(floatValue);
    input->_absoluteCurrentPos += input->_readFn(input, &floatValue, sizeof(floatValue), &componentSize, 1);
    floatData = static_cast<NiFloatData*>(a_stream.ResolveLinkID());
}
