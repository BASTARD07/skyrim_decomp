// Source exposure: mixed (project stream declarations and pinned-image analysis).
// Code origin: original reconstruction using the shared NiBinaryStream::ReadValue helper, adapted from the unpublished local 0x105ba30 stream seed.
// SPDX-License-Identifier: CC0-1.0
// 0x10b3400 Function10b3400
// Adapted bodies: four-byte stream read and widening adapted from unpublished FreeFunction_105ba30.cpp by pondturtle (local seed at ef685956485a, CC0-1.0).
#include "FreeFunction_10b3400.h"

// Read one four-byte component and widen it into the destination.
void Function10b3400(NiStream& stream, std::uint64_t& value)
{
    std::uint32_t stored;
    stream.iStr->ReadValue(stored);
    value = stored;
}
