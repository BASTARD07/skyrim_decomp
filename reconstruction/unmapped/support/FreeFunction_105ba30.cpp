// Source exposure: mixed (project stream declarations, sibling shape hints and pinned-image analysis).
// Code origin: original reconstruction using the project's NiBinaryStream::ReadValue helper.
// SPDX-License-Identifier: CC0-1.0
// 0x105ba30 Function105ba30
// Adapted bodies: none.
#include "FreeFunction_105ba30.h"

// Read one four-byte component and widen it into the destination.
void Function105ba30(NiStream& stream, std::uint64_t& value)
{
    std::uint32_t stored;
    stream.iStr->ReadValue(stored);
    value = stored;
}
