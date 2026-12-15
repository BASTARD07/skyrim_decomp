// Source exposure: mixed (pinned image and shared community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the shared NiStream and NiBinaryStream declarations.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef33e0 Functionef33e0
// Adapted bodies: none
// NiStream::oStr, NiBinaryStream::_writeFn, NiBinaryStream::_absoluteCurrentPos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "FreeFunction_ef33e0.h"

#include "bssystem/NiStream_19e930.h"

// Write 16-byte elements with a single repeating 4-byte component width.
void Functionef33e0(NiStream* a_stream, const void* a_values, std::uint32_t a_count)
{
    auto* output = a_stream->oStr;
    std::uint32_t componentSize = 4;
    const auto written = output->_writeFn(output, a_values, a_count * 16, &componentSize, 1);
    output->_absoluteCurrentPos += written;
}
