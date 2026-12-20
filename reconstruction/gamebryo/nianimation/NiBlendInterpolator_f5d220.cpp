// Source exposure: mixed (local target observations; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5d220 NiBlendInterpolator::Functionf5d220
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinecomppoint3interpolator.cpp
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp
// Resemblance only: the origin check reports NiBinaryStream::Write as similar to those short stream helpers, but neither file was opened while drafting and nothing was adapted from them; the body was written from the pinned image listing.
#include "NiBlendInterpolator_f5d220.h"

void NiBinaryStream::Write(const void* data, std::uint32_t size)
{
    std::uint32_t width = size;
    _absoluteCurrentPos += _writeFn(this, data, size, &width, 1);
}

void NiBlendInterpolator::Functionf5d220(NiStream* stream)
{
    stream->SaveLinkID(item.blendSource);
    stream->oStr->Write(&item.blendWeight, sizeof(item.blendWeight));
    stream->oStr->Write(&item.normalizedWeight, sizeof(item.normalizedWeight));
    stream->oStr->Write(&item.rank, sizeof(item.rank));
    stream->oStr->Write(&item.easeTimer, sizeof(item.easeTimer));
}
