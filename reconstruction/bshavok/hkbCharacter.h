// Source exposure: mixed (the pinned image listing, its run-time type information and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing with community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacter, hkbBehaviorGraph: EXE_RTTI STANDIN
// hkbCharacter, hkbBehaviorGraph, hkbCharacter::behaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00: GUESS(low); includes the hkReferencedObject base
#pragma once

#include <cstddef>
#include <cstdint>

class hkbBehaviorGraph;

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};
static_assert(offsetof(hkbCharacter, behaviorGraph) == 0x58, "hkbCharacter behaviorGraph offset");
