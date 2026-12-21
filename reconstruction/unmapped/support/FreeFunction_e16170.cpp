// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe16170 Functione16170
// Adapted bodies: none
#include "FreeFunction_e16170.h"

// Computes an adjusted value from the cached range when mode is 1, or from the stream when mode is not 1.
std::int32_t Functione16170(Obj_e16170* a_self)
{
    if (a_self->mode == 1)
    {
        return (a_self->end - a_self->start) + a_self->base;
    }
    std::int32_t value = a_self->stream->GetValue();
    if (value != -1 && a_self->mode == 2)
    {
        value += a_self->base;
    }
    return value;
}
