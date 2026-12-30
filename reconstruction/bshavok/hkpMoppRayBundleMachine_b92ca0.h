// Source exposure: mixed (the pinned image listing; through hkpMoppBvTreeShape_b41660.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeRayBundleCastInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only declared there, the members are from the listing
// from, to: CRASHLOGGER_PDB(59818@2026.10.24); it gives these names to the members of hkpShapeRayCastInput
// MoppBundleRays, MoppBundleState: GUESS(low) STANDIN; only what these functions need is declared
// mask, offset, primitiveOffset, scale, unk30, QueryBundleOnCode, a_machine, a_state, a_data, a_rays, a_depth, ToCodeUnits, Axis, a_start, a_end, a_from, a_to, a_offset, a_scale: GUESS(low); the offsets and sizes come with the listing
// g_noHits325b810, kMoppUnitsPerWorldUnit, kTermFirstByte: GUESS(low)
// hkpMoppRayBundleMachine, QueryBundle, hkVector4Comparison, MoppCodeData: declared and labelled in the included headers
#pragma once

#include "bshavok/hkpMoppBvTreeShape_b41660.h"

// Four rays, one coordinate to a vector.
struct hkpShapeRayBundleCastInput
{
    hkVector4 from[3];  // 00
    hkVector4 to[3];    // 30
};

// The same four rays in the units of the code, with the rays that take part.
struct MoppBundleRays
{
    hkVector4           from[3];  // 00
    hkVector4           to[3];    // 30
    hkVector4Comparison mask;     // 60
};

// Where the walk through the code starts.
struct MoppBundleState
{
    hkVector4     offset;           // 00
    std::uint32_t primitiveOffset;  // 10
    hkVector4     scale;            // 20
    const void*   unk30;            // 30
};
static_assert(sizeof(MoppBundleState) == 0x40, "MoppBundleState size");

extern const hkVector4Comparison g_noHits325b810;  // data at 0x325b810

// The walk itself, a member of the machine that the merged header does not declare.
void QueryBundleOnCode(hkpMoppRayBundleMachine& a_machine, const MoppBundleState& a_state, const std::uint8_t* a_data, const MoppBundleRays& a_rays,
    std::int32_t a_depth);  // callee at 0xb92e60
