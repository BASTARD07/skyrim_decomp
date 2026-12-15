// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf757d0 NiBoolInterpolator::LoadBinary
// CI hash: 0xf757d0 ?LoadBinary@NiBoolInterpolator@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none known. The origin check reports NiRefObject::DecRefCount as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1530 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1530 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "NiBoolInterpolator_f757d0.h"

// Loads the base fields, the one-byte value and the key data link from the stream.
void NiBoolInterpolator::LoadBinary(NiStream& a_stream)
{
    NiKeyBasedInterpolator::LoadBinary(a_stream);
    NiBinaryStream* input = a_stream.iStr;
    std::uint32_t componentSize = sizeof(boolValue);
    input->_absoluteCurrentPos += input->_readFn(input, &boolValue, sizeof(boolValue), &componentSize, 1);
    boolData = static_cast<NiBoolData*>(a_stream.ResolveLinkID());
}
