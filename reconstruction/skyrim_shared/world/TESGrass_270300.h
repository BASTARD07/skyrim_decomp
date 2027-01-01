// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject, TESModel, TESGrass: EXE_RTTI
// TESBoundObject::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); inherited from TESForm
// unk58, unk59, unk5A, unk5C, unk60, unk64, unk68, unk6C, unk70, unk74: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm_2636c0.h"

class TESGrass : public TESBoundObject, public TESModel
{
public:
    TESGrass();
    ~TESGrass() override;

    std::uint8_t  unk58;  // 58
    std::uint8_t  unk59;  // 59
    std::uint8_t  unk5A;  // 5A
    std::uint16_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    float         unk64;  // 64
    float         unk68;  // 68
    float         unk6C;  // 6C
    float         unk70;  // 70
    std::uint8_t  unk74;  // 74
};
