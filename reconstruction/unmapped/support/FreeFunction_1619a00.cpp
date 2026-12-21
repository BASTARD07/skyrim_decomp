// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1619a00 Function1619a00
// Adapted bodies: none
#include "FreeFunction_1619a00.h"

// Runs the predicate and copies src->value into self->saved on success.
bool Function1619a00(Owner1619a00* self, std::uint32_t param, const Source1619a00* src)
{
    if (self->check->Test(param, src)) {
        self->saved = src->value;
        return true;
    }
    return false;
}
