// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names and names from the 2013 linker map, both through solved units; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the table constructor and RoundUpCount in the header, which follow reconstruction/skyrim_shared/world/ExteriorCellLoader_2a1aa0.h
// SPDX-License-Identifier: GPL-3.0-or-later (the table constructor follows a unit under that licence; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x626c70 BGSSaveLoadManager::SaveEntry::SaveEntry
// CI hash: 0x626c70 ??0SaveEntry@BGSSaveLoadManager@@QEAA@XZ
// Adapted bodies: BSTScatterTableBase::BSTScatterTableBase and RoundUpCount, in the header
// Names are labelled in the header.
#include "BGSSaveLoadManager_626c70.h"

// Starts an empty entry: no character, no counted saves, an empty autosave table and no quicksave name.
BGSSaveLoadManager::SaveEntry::SaveEntry() :
    manualSaveCount(0),
    autoSaveCount(0)
{
}
