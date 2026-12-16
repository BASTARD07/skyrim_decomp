// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAnimationSequencer, BSExtraData: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the CrashLogger PDB names the function after ExtraDecalGroup, but the vftable it stores is the one of ExtraAnimationSequencer
// BSExtraData::next, ExtraAnimationSequencer::sequencer, BGSAnimationSequencer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAnimationSequencer::unk00: GUESS(low) STANDIN; only the size and the destructor are known here
#pragma once

#include <cstddef>
#include <cstdint>

// The size is the one the delete passes on.
class BGSAnimationSequencer
{
public:
    ~BGSAnimationSequencer();

    std::uint8_t unk00[0x38];  // 00
};
static_assert(sizeof(BGSAnimationSequencer) == 0x38, "BGSAnimationSequencer size");

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class ExtraAnimationSequencer : public BSExtraData
{
public:
    ~ExtraAnimationSequencer() override;

    BGSAnimationSequencer* sequencer;  // 10
};
static_assert(sizeof(ExtraAnimationSequencer) == 0x18, "ExtraAnimationSequencer size");
