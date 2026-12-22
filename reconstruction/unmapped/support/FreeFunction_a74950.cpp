// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xa74950 Functiona74950
#include "FreeFunction_a74950.h"

// Removes a stored byte offset before forwarding.
void Functiona74950(char* self)
{
    std::int32_t offset = *reinterpret_cast<std::int32_t*>(self - 4);
    FunctionTinya749b0(self - offset);
}
