// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names and names from the 2013 linker map, both through solved units; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table code in the included header follows the solved unit named there
// SPDX-License-Identifier: GPL-3.0-or-later (the table constructor in the included header follows a unit under that licence; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; those of the included header are named there
// BGSSaveLoadManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::SaveEntry, manualSaveCount, autoSaveCount: CRASHLOGGER_PDB(59818@2026.10.24)
// Function62a8b0, BGSSaveLoadManager::CharacterKey, a_entries, a_character: GUESS(low)
#pragma once

#include "BGSSaveLoadManager_626c70.h"

// Starts an empty entry: no character, no counted saves, an empty autosave table and no quicksave name.
inline BGSSaveLoadManager::SaveEntry::SaveEntry() :
    manualSaveCount(0),
    autoSaveCount(0)
{
}

// Position of the character's entry in the list, or 0xFFFFFFFF; callee at 0x62a8b0.
std::uint32_t Function62a8b0(const BSTArray<BGSSaveLoadManager::SaveEntry, BSTArrayHeapAllocator>& a_entries, const BGSSaveLoadManager::CharacterKey& a_character);
