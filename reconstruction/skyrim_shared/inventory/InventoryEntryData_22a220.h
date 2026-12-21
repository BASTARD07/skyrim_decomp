// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, ExtraDataList, TESBoundObject, EnchantmentItem: EXE_RTTI
// BSSimpleList, Node, item, _listHead, object, extraLists, countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetEnchantment, ExtraDataList::SetEnchantment: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class EnchantmentItem;
class TESBoundObject;

class ExtraDataList
{
public:
	EnchantmentItem* GetEnchantment();
	void              SetEnchantment(EnchantmentItem* a_enchant, std::uint16_t a_charge, bool a_removeOnUnequip);
};

template <class T>
class BSSimpleList
{
public:
	struct Node
	{
		T     item;
		Node* next;
	};

	Node _listHead;
};

class InventoryEntryData
{
public:
	void Function22a220(EnchantmentItem* a_enchant, bool a_removeOnUnequip);  // compared: 0x22a220

	// 00
	TESBoundObject* object;
	// 08
	BSSimpleList<ExtraDataList*>* extraLists;
	// 10
	std::int32_t countDelta;
};
static_assert(0x18 == sizeof(InventoryEntryData), "entry is an object, its lists and a count");
