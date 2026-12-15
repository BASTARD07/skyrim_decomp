// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/quest/BGSStoryManagerNodeBase.h for
// BGSStoryManagerNodeBase.
// BGSStoryManagerQuestNode, BGSStoryManagerQuestNode::~BGSStoryManagerQuestNode, BGSStoryManagerQuestNode::ClearData, BGSStoryManagerQuestNode::Load, BGSStoryManagerQuestNode::SaveGame, BGSStoryManagerQuestNode::LoadGame, BGSStoryManagerQuestNode::Revert, BGSStoryManagerQuestNode::InitItemImpl, BGSStoryManagerQuestNode::QChildCount, BGSStoryManagerQuestNode::GetChild, BGSStoryManagerQuestNode::AcceptVisitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerQuestNode::Function538210, BGSStoryManagerQuestNode::Entry, BGSStoryManagerQuestNode::Entry::key, BGSStoryManagerQuestNode::Entry::value, BGSStoryManagerQuestNode::Entry::next, BGSStoryManagerQuestNode::Table, BGSStoryManagerQuestNode::Table::capacity, BGSStoryManagerQuestNode::Table::sentinel, BGSStoryManagerQuestNode::Table::entries, unknown48, unknown68, unknown70, unknown80, unknown90: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/quest/BGSStoryManagerNodeBase.h"

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& result, std::uint64_t key);
};

class BGSStoryManagerQuestNode : public BGSStoryManagerNodeBase
{
public:
    struct Entry
    {
        std::uint64_t key;    // 00
        std::uint32_t value;  // 08
        std::uint32_t unk0C;  // 0C
        Entry*        next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    struct Table
    {
        std::uint32_t unk00;     // 00
        std::uint32_t capacity;  // 04
        std::uint64_t unk08;     // 08
        Entry*        sentinel;  // 10
        std::uint64_t unk18;     // 18
        Entry*        entries;   // 20
    };
    static_assert(sizeof(Table) == 0x28, "Table size");

    virtual ~BGSStoryManagerQuestNode();  // 00
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 12
    virtual void InitItemImpl();  // 13
    virtual std::uint32_t QChildCount() const;  // 3B
    virtual BGSStoryManagerTreeForm* GetChild(std::uint32_t a_idx) const;  // 3C
    virtual BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor);  // 3E
    std::uint32_t Function538210(std::uint64_t key);  // compared: 0x538210

    std::uint8_t unknown48[0x20];  // 48
    Table        table;            // 68
    std::uint8_t unknown90[0x50];  // 90
};
static_assert(sizeof(BGSStoryManagerQuestNode) == 0xE0, "BGSStoryManagerQuestNode size");
static_assert(offsetof(BGSStoryManagerQuestNode, table) == 0x68, "table offset");
