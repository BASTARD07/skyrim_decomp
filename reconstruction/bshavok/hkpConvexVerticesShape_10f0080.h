// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexVerticesShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkVector4::quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// GetOriginalVertices, Function10f0080, Function10f0110: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpConvexVerticesShape (hkpConvexShape)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkReferencedObject_aac9a0.h"

struct hkVector4
{
    __m128 quad;  // 00
};

class hkpConvexVerticesShape
{
public:
    void GetOriginalVertices(hkArray<hkVector4>& a_out) const;  // callee at 0xc3abd0

    static float Function10f0080(const hkpConvexVerticesShape& a_shape, const hkVector4& a_unk2);
};

float Function10f0110(const hkArray<hkVector4>& a_vertices, const hkVector4& a_unk2);  // callee at 0x10f0110
