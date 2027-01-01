// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers, CrashLogger PDB names and layouts and 2013 map names through InventoryEntryData_22a570.h; sibling names as in saveload/BGSSaveFormBuffer_6397e0.h; the pinned image listing).
// Code origin: written for this project from the pinned image listing over the shared headers.
// InventoryChanges, entryList, BGSSaveFormBuffer, form: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: fo4-private@1b765c70 src/Game/SaveGame/Buffers/BGSSaveFormBuffer.cpp:55
// BGSChangeFlags, SaveFormHeader: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the names the sibling body uses, as in skyrim_shared/saveload/BGSSaveFormBuffer_6397e0.h
// EntryNode_23ea40, item, next, header, formID, flags, changeFlags, formInfo, version, kChangeFlag400, Function23ea40: GUESS(low)
// BGSSaveFormBuffer_6397e0.h is not included: its class of this name has no save-buffer base and no form member
#pragma once

#include "InventoryEntryData_22a570.h"

struct BGSChangeFlags
{
    std::uint32_t flags;
};

#pragma pack(push, 1)
// What a saved form starts with.
struct SaveFormHeader
{
    std::uint8_t   formID[3];    // 00
    BGSChangeFlags changeFlags;  // 03
    std::uint8_t   formInfo;     // 07
    std::uint8_t   version;      // 08
};
#pragma pack(pop)

// A save buffer that holds the record of one form.
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    SaveFormHeader header;  // 18
    TESForm*       form;    // 28
};
static_assert(offsetof(BGSSaveFormBuffer, form) == 0x28, "form offset");

struct EntryNode_23ea40
{
    InventoryEntryData_22a570* item;  // 00
    EntryNode_23ea40*          next;  // 08
};

// What an owner's inventory has more or less than its base object gives it.
class InventoryChanges
{
public:
    static constexpr std::uint32_t kChangeFlag400 = 0x400;

    // Writes the number of changed entries and the entries.
    void Function23ea40(BGSSaveFormBuffer* a_buffer) const;  // compared: 0x23ea40

    EntryNode_23ea40* entryList;  // 00
};
