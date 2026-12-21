// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x5fdf20 Function5fdf20
// Adapted bodies: none
#include "FreeFunction_5fdf20.h"

// Forwards the four dereferenced arguments to self->callback through a noexcept helper.
void Function5fdf20(Invoker5fdf20* self, const std::uint32_t* arg1, const std::uint64_t* arg2, const std::uint64_t* arg3, const std::uint64_t* arg4)
{
    self->Invoke(arg1, arg2, arg3, arg4);
}
