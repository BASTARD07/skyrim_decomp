// Source exposure: mixed (pinned image, repository examples and community declarations).
// Code origin: original. Uses the shared NiBinaryStream declaration from NiPathInterpolator_f66e30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1103ec0 NiBinaryStream_WriteBytes_1103ec0
// Cookbook: 0x1103ec0 49
// Adapted bodies: none
#include "FreeFunction_1103ec0.h"

// Write single-byte components and advance only by the amount transferred.
void NiBinaryStream_WriteBytes_1103ec0(NiBinaryStream* stream, const void* buffer, std::uint32_t byteCount)
{
    const std::uint32_t transferSize = byteCount;
    // RULE-EXCEPTION: R30, a separate width local changed stack placement in this family.
    byteCount = 1;  // One byte per component.
    const std::uint32_t transferred = stream->_writeFn(stream, buffer, transferSize, &byteCount, 1);
    stream->_absoluteCurrentPos += transferred;
}
