// Source exposure: mixed (the pinned image listing; through bshavok/hkVectorN_c468b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetReference, MakeOwner, SetSize, SetSub, SetAdd, SetMul, SetSizeUninitialized, IsOk, NumQuads, kOwnsData, data, size, flags, AllocateElements, FreeElements, CopyFloats: GUESS(low); offsets and sizes are from the listing
// hkVectorN: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include "hkVectorN_c468b0.h"

void CopyFloats(hkVector4* a_to, const float* a_from, std::int32_t a_count);  // callee at 0xc46bc0
