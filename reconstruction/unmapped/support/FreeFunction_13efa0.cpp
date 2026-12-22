// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x13efa0 Function13efa0
#include "FreeFunction_13efa0.h"

// Removes a stored byte offset before forwarding.
void Function13efa0(char* self)
{
    std::int32_t offset = *reinterpret_cast<std::int32_t*>(self - 4);
    FunctionTiny13ac50(self - offset);
}
