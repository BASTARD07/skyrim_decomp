// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through BSSubIndexTriShape_ff6610.h, community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers. Stamped as a twin of matched 0xff6610 (gamebryo/nimain/BSSubIndexTriShape_ff6610): source copied, names replaced by placeholders.
// SegmentArray, segments, unknown170: GUESS(low) STANDIN
// Owner158dfd0: GUESS(low) STANDIN
// BSTriShape: GUESS(low) STANDIN
#pragma once
#include "BSSubIndexTriShape_ff6610.h"

class Owner158dfd0 : public BSTriShape
{
public:
    ~Owner158dfd0() override;

    unsigned char padTwin160[24];
    SegmentArray segments;         // 178
    std::uint8_t unknown170[0x8];  // 188
};
static_assert(sizeof(Owner158dfd0) == 0x190, "Owner158dfd0 size");
