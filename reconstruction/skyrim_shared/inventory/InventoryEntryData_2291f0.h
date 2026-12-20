// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, extraLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, ExtraDataList::GetOwner, ExtraDataList::IsWorn: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraListNode, item, next, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class ExtraDataList
{
public:
	TESForm* GetOwner();
	bool     IsWorn(bool a_checkRight, bool a_checkLeft) const;
};

class InventoryEntryData
{
public:
	struct ExtraListNode
	{
		ExtraDataList* item;
		ExtraListNode* next;
	};

	bool Function2291f0() const;  // compared: 0x2291f0

	std::uint64_t  unk00;
	ExtraListNode* extraLists;
};

static_assert(offsetof(InventoryEntryData::ExtraListNode, item) == 0x00, "ExtraListNode::item offset");
static_assert(offsetof(InventoryEntryData::ExtraListNode, next) == 0x08, "ExtraListNode::next offset");
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData::extraLists offset");
