// Source exposure: mixed (the pinned image listing; sibling sources; sibling symbol map; community headers; CrashLogger names; Fallout 4 PDB names through the included header; the executable's run-time type information).
// Code origin: adapted from the cited sibling body; offsets, the parameter and the calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FormMap::GetAt from the first file below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_3_o2.cpp:852 (an unnamed function there)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesform.cpp:590
// FormMap, FormMapEntry, FormMapEntry::key, FormMapEntry::value, FormMapEntry::next, FormMap::GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FormScatterTable::Remove, FormScatterTable::capacity, FormScatterTable::freeCount, FormScatterTable::sentinel, FormScatterTable::entries: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); part of FormMap here
// TESForm, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator::SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadGame, gBGSSaveLoadGame, BGSSaveLoadGame::Function616ee0, TESDataHandler::singleton, TESDataHandler::UpdateMinTempFormId: GUESS(low)
// unk00, unk08, unk14, unk20, a_removedForm, a_formId, a_key, a_value: GUESS(low)
// CRC32Calculator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/CRC32Calculator_1e5d60.h"
#include "TESForm_2e1810.h"

class TESForm;

struct FormMapEntry
{
    std::uint32_t key;    // 00
    TESForm*      value;  // 08
    FormMapEntry* next;   // 10
};

// All forms by form ID: a chained hash table in one block of entries.
class FormMap
{
public:
    // Reads the value of a key; false when the table does not have the key.
    bool GetAt(const std::uint32_t& a_key, TESForm*& a_value)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        if (entries) {
            FormMapEntry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    // Takes a key out of the table and hands its value over.
    bool Remove(const std::uint32_t& a_key, TESForm*& a_value);  // callee at 0x1e7fb0

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t unk14;      // 14
    FormMapEntry* sentinel;   // 18
    std::uint64_t unk20;      // 20
    FormMapEntry* entries;    // 28
};
static_assert(offsetof(FormMap, entries) == 0x28, "entries offset");

class BGSSaveLoadGame
{
public:
    void Function616ee0(TESForm* a_removedForm);  // callee at 0x616ee0
};

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18

class TESDataHandler
{
public:
    void UpdateMinTempFormId(std::uint32_t a_formId);  // callee at 0x1bd9f0

    static TESDataHandler* singleton;  // data at 0x219ded8
};
