// Source exposure: mixed (FO4 sibling source, community headers; the pinned image listing).
// Code origin: adapted; the destructor body is adapted from fo4-private@1b765c70 src/Shared/TESForms/Gameplay/BGSMusicTrack.cpp:11 (author permission), as in BGSMusicTrack_326d50 in this repository, whose declarations this unit follows
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Gameplay/BGSMusicTrack.cpp:11
// BGSMusicTrack, BGSMusicTrack::~BGSMusicTrack: SIBLING(fo4-private@1b765c70, author-permission); stand-ins reduced to the members the body uses
// TESCondition, TESCondition::~TESCondition: SIBLING(fo4-private@1b765c70, author-permission); for the draft of this unit
// TESCondition, TESCondition::~TESCondition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESCondition_4a6810.h
// BGSMusicTrack::unk18, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08: GUESS(low)
// pConditions: SIBLING(fo4-private@1b765c70, author-permission)
// pConditions: GUESS(low); for the draft of this unit
#pragma once

#include "../forms/TESCondition_4a6810.h"

#include <cstddef>
#include <cstdint>

class BSIMusicTrack
{
public:
    virtual ~BSIMusicTrack() {}

    std::uint64_t unk08;  // 08
};

class BGSMusicTrack : public BSIMusicTrack
{
public:
    ~BGSMusicTrack() override;

    TESCondition* pConditions;  // 10
    std::uint64_t unk18;        // 18
};
static_assert(sizeof(BGSMusicTrack) == 0x20, "BGSMusicTrack size");
