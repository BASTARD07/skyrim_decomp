// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/BSIRagdollDriver.h for BSIRagdollDriver.
// BSIRagdollDriver: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BShkbAnimationGraph::Functionbcfbc0, BShkbAnimationGraphSubbcfbc0, BShkbAnimationGraphSubbcfbc0::Functionbdfcb0, sub, f1E8, f1EC, a_value: GUESS(low); the member offsets and the tail-call target are read from the listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/BSIRagdollDriver.h"

// The vtable slots of BShkbAnimationGraph come from the base and are not modelled here: this
// unit only needs the layout the compared function reads.
// The subobject that lives at offset 0xC0 of the graph. Only its offset and the prototype of the
// member the tail call enters are read from the listing.
class BShkbAnimationGraphSubbcfbc0
{
public:
    void Functionbdfcb0(float a_value);  // tail-called member at 0xbdfcb0

    std::uint8_t unk00[8];
};
static_assert(sizeof(BShkbAnimationGraphSubbcfbc0) == 8, "the 0xC0 subobject view is one slot");

class BShkbAnimationGraph : public BSIRagdollDriver
{
public:
    // Clamps the larger of two floats at zero and forwards the difference to the 0xC0 subobject.
    void Functionbcfbc0(float a_value);  // compared: 0xbcfbc0

    std::uint8_t                 unknown08[0xC0 - 0x08];  // 08
    BShkbAnimationGraphSubbcfbc0 sub;                      // C0
    std::uint8_t                 unknownC8[0x1E8 - 0xC0 - sizeof(BShkbAnimationGraphSubbcfbc0)];  // C8
    float                        f1E8;                    // 1E8
    float                        f1EC;                    // 1EC
    std::uint8_t                 unknown1F0[0x250 - 0x1F0];  // 1F0
};
static_assert(sizeof(BShkbAnimationGraph) == 0x250, "BShkbAnimationGraph size");
static_assert(offsetof(BShkbAnimationGraph, sub) == 0xC0, "subobject offset");
static_assert(offsetof(BShkbAnimationGraph, f1E8) == 0x1E8, "first float offset");
static_assert(offsetof(BShkbAnimationGraph, f1EC) == 0x1EC, "second float offset");
