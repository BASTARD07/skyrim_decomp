// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted; the destructor body is adapted from fo4-private@1b765c70 src/Shared/TESForms/Gameplay/BGSMusicTrack.cpp:11 (author permission), as in BGSMusicTrack_326d50 in this repository, whose declarations this unit follows
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Gameplay/BGSMusicTrack.cpp:11
// BGSMusicTrack, BGSMusicTrack::~BGSMusicTrack, TESCondition, TESCondition::~TESCondition: SIBLING(fo4-private@1b765c70, author-permission); stand-ins reduced to the members the body uses
// BGSMusicTrack::unk18, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pConditions, unk08: GUESS(low); pConditions is the member name the sibling body uses
#pragma once

#include <cstddef>
#include <cstdint>

class TESCondition
{
public:
    ~TESCondition();  // out of line

    void* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class BSIMusicTrack
{
public:
    virtual ~BSIMusicTrack() {}

    std::uint64_t unk08;  // 08
};

class BGSMusicTrack : public BSIMusicTrack
{
public:
    BGSMusicTrack();
    ~BGSMusicTrack() override
    {
        if (pConditions)
        {
            delete pConditions;
        }
    }

    TESCondition* pConditions;  // 10
    std::uint64_t unk18;        // 18
};
static_assert(sizeof(BGSMusicTrack) == 0x20, "BGSMusicTrack size");
