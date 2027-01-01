// Source exposure: mixed (the executable's run-time type information; the pinned image listing and the sources credited in TESForm_2636c0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part32e040, Part32e040::unk00: GUESS(low) STANDIN
// TESForm, TESModel, BGSImpactData: EXE_RTTI
// BGSImpactData::unk48, BGSImpactData::unk88, BGSImpactData::unk90: GUESS(low); offsets from the image, purposes unknown
// Base destructors: ~TESForm at 0x1e3350, ~TESModel at 0x1ea9e0.
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm_2636c0.h"

// A member destroyed out of line; only its first word is declared.
class Part32e040
{
public:
    ~Part32e040();  // callee at 0x32e040

    std::uint64_t unk00;  // 00
};

class BGSImpactData : public TESForm, public TESModel
{
public:
    virtual ~BGSImpactData();

    std::uint8_t unk48[0x40];  // 48
    Part32e040 unk88;  // 88
    std::uint8_t unk90[0x20];  // 90
};
static_assert(sizeof(BGSImpactData) == 0xb0, "the size its deleting destructor passes to the delete");
