// Source exposure: mixed (pinned image listing, community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/quest/BGSStoryManagerNodeBase.h for
// BGSStoryManagerNodeBase.
// BGSStoryManagerQuestNode, BGSStoryManagerQuestNode::Function5380c0, BGSStoryManagerQuestNode::~BGSStoryManagerQuestNode, BGSStoryManagerQuestNode::ClearData, BGSStoryManagerQuestNode::Load, BGSStoryManagerQuestNode::SaveGame, BGSStoryManagerQuestNode::LoadGame, BGSStoryManagerQuestNode::Revert, BGSStoryManagerQuestNode::InitItemImpl, BGSStoryManagerQuestNode::QChildCount, BGSStoryManagerQuestNode::GetChild, BGSStoryManagerQuestNode::AcceptVisitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); target 0xce25f0
// PerQuestFlagsMap, PerQuestFlagsMapCore, PerQuestFlagsMapCore::Entry, unk08, unk18: GUESS(low); hash-map layout read from the listing
// BSTScatterTable: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/quest/BGSStoryManagerBranchNode.h"

class CRC32Calculator
{
public:
	static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

// perQuestFlags hash map at 0x60; layout follows the BSTScatterTable shape (entry 0x18, core 0x28, wrapper 0x30).
struct PerQuestFlagsMapCore
{
	struct Entry
	{
		std::uint64_t key;    // 00
		std::uint32_t value;  // 08
		std::uint32_t unk0C;  // 0C
		Entry*        next;   // 10
	};
	static_assert(sizeof(Entry) == 0x18, "PerQuestFlagsMapCore::Entry size");

	std::uint32_t unk00;     // 00
	std::uint32_t capacity;  // 04
	std::uint32_t unk08[2];  // 08
	Entry*        sentinel;  // 10
	std::uint64_t unk18;     // 18
	Entry*        entries;   // 20
};
static_assert(sizeof(PerQuestFlagsMapCore) == 0x28, "PerQuestFlagsMapCore size");

struct PerQuestFlagsMap
{
	std::uint64_t        unk00;  // 00
	PerQuestFlagsMapCore table;  // 08
};
static_assert(sizeof(PerQuestFlagsMap) == 0x30, "PerQuestFlagsMap size");

class BGSStoryManagerQuestNode : public BGSStoryManagerNodeBase
{
public:
	virtual ~BGSStoryManagerQuestNode();  // 00
	virtual void          ClearData();  // 05
	virtual bool          Load(TESFile* a_mod);  // 06
	virtual void          SaveGame(BGSSaveFormBuffer* a_buf);  // 0E
	virtual void          LoadGame(BGSLoadFormBuffer* a_buf);  // 0F
	virtual void          Revert(BGSLoadFormBuffer* a_buf);  // 12
	virtual void          InitItemImpl();  // 13
	virtual std::uint32_t QChildCount() const;  // 3B
	virtual BGSStoryManagerTreeForm* GetChild(std::uint32_t a_idx) const;  // 3C
	virtual BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor);  // 3E

	bool Function5380c0(std::uint64_t a_key, std::uint32_t a_bit);  // compared: 0x5380c0

	// members
	BSTArray<TESQuest*> quests;                   // 48
	PerQuestFlagsMap    perQuestFlags;            // 60
	PerQuestFlagsMap    perQuestHoursUntilReset;  // 90
	std::uint32_t       numQuestsToStart;         // C0
	std::uint32_t       unkC4;                    // C4
	BSTArray<float>     childrenLastRun;          // C8
};
static_assert(sizeof(BGSStoryManagerQuestNode) == 0xE0, "BGSStoryManagerQuestNode size");
