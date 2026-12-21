// Source exposure: mixed (local target observations; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf5d220 NiBlendInterpolator::Functionf5d220
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinecomppoint3interpolator.cpp
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp
// Resemblance only: the origin check reports NiBinaryStream::Write as similar to those short stream helpers, but neither file was opened while drafting and nothing was adapted from them; the body was written from the pinned image listing.
#include "NiBlendInterpolator_f5d220.h"

// Writes size bytes from data through the stream's write callback and advances
// the absolute position by the count the callback returns.
inline void NiBinaryStream::Write(const void* data, std::uint32_t size)
{
    std::uint32_t width = size;
    _absoluteCurrentPos += _writeFn(this, data, size, &width, 1);
}

// Saves the item to the stream: the blend source's link ID, then the blend
// weight, normalized weight, rank and ease timer in that order.
void NiBlendInterpolator::Functionf5d220(NiStream* stream)
{
    stream->SaveLinkID(item.blendSource);
    stream->oStr->Write(&item.blendWeight, sizeof(item.blendWeight));
    stream->oStr->Write(&item.normalizedWeight, sizeof(item.normalizedWeight));
    stream->oStr->Write(&item.rank, sizeof(item.rank));
    stream->oStr->Write(&item.easeTimer, sizeof(item.easeTimer));
}
