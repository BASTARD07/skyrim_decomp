// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xa7495c Functiona7495c
#include "FreeFunction_a7495c.h"

// Removes a stored byte offset before forwarding.
void Functiona7495c(char* self)
{
    std::int32_t offset = *reinterpret_cast<std::int32_t*>(self - 4);
    FunctionTinya749f0(self - offset);
}
