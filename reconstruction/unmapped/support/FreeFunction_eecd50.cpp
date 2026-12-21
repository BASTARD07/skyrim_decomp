// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xeecd50 Functioneecd50
// Adapted bodies: none
#include "FreeFunction_eecd50.h"

// Reads a pair of 32-bit float coordinates from the binary input stream.
void Functioneecd50(Point2_eecd50* a_point, Stream_eecd50& a_stream)
{
    a_stream.iStr->ReadValues(&a_point->x, 1u);
    a_stream.iStr->ReadValues(&a_point->y, 1u);
}
