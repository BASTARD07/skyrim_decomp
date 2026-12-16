// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryManagerNodeBase, BGSStoryManagerTreeForm: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views. BGSStoryManagerNodeBase.h has the whole class, but the source lint wants the class defined in a header of the unit itself
// TESCondition, TESCondition::head, conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a virtual of TESForm, whose other slots are left out
// unk08, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view: the destructor and the size, with the TESForm part folded in.
class BGSStoryManagerTreeForm
{
public:
    BGSStoryManagerTreeForm();
    virtual ~BGSStoryManagerTreeForm();  // callee at 0x1e3350, the code shared with the TESForm destructor

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class TESCondition
{
public:
    TESCondition();
    ~TESCondition();

    void* head;  // 00
};

class BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm
{
public:
    ~BGSStoryManagerNodeBase() override;

    virtual void ClearData();  // callee at 0x536120

    std::uint8_t unk28[0x18];  // 28
    TESCondition conditions;   // 40
};
static_assert(sizeof(BGSStoryManagerNodeBase) == 0x48, "the size the deleting destructor frees");
