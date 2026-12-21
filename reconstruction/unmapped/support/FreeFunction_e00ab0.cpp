// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe00ab0 Functione00ab0
// Adapted bodies: none.
#include "FreeFunction_e00ab0.h"

#include <cstring>

bool Functione00ab0(const Holdere00ab0* a_self, const CountedDatae00ab0* a_other)
{
    const CountedDatae00ab0* selfData = a_self->data;
    if (selfData == a_other) {
        return true;
    }
    if (!selfData || !a_other) {
        return false;
    }
    if (selfData->count != a_other->count) {
        return false;
    }
    return std::memcmp(selfData->values, a_other->values, static_cast<std::size_t>(selfData->count) * sizeof(std::uint32_t)) == 0;
}
