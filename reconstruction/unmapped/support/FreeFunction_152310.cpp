// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x152310 Function152310
// Adapted bodies: none
#include "FreeFunction_152310.h"

// Updates a_self->maxVal with the result of Callee148960(a_arg) if larger and returns 1.
std::int32_t Function152310(State152310* a_self, void* a_arg)
{
    const std::int32_t current = a_self->maxVal;
    const std::int32_t value = Callee148960(a_arg);
    a_self->maxVal = (value > current) ? value : current;
    return 1;
}
