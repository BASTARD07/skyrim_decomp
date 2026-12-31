// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; locations in the FO3 and FO4 siblings, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject, TESModelTextureSwap, TESObjectSTAT: EXE_RTTI
// TESBoundObject::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); inherited from TESForm
// ThreeBytes, unk00, unk01, unk02, unk68, unk70, unk78, unk79: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm_2636c0.h"

// Plain values that start as zero together.
struct ThreeBytes
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
};

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
public:
    TESObjectSTAT();
    ~TESObjectSTAT() override;

    float                  unk68;  // 68
    void*                  unk70;  // 70
    std::uint8_t           unk78;  // 78
    ThreeBytes             unk79;  // 79
};
