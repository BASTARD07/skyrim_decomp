// Source exposure: mixed (pinned image, repository examples and community declarations).
// Code origin: original. Uses the shared NiBinaryStream declaration from NiPathInterpolator_f66e30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x105bc10 NiBinaryStream_ReadBytes_105bc10
// Cookbook: 0x105bc10 49
// Adapted bodies: none
#include "FreeFunction_105bc10.h"

// Read single-byte components and advance only by the amount transferred.
void NiBinaryStream_ReadBytes_105bc10(NiBinaryStream* stream, void* buffer, std::uint32_t byteCount)
{
    const std::uint32_t transferSize = byteCount;
    // RULE-EXCEPTION: R30, a separate width local changed stack placement in this family.
    byteCount = 1;  // One byte per component.
    const std::uint32_t transferred = stream->_readFn(stream, buffer, transferSize, &byteCount, 1);
    stream->_absoluteCurrentPos += transferred;
}
