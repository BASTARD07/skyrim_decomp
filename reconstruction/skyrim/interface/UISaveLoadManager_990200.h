// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x990200 UISaveLoadManager::Function990200
// UISaveLoadManager, BGSSaveLoadFileEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray_RE__BGSSaveLoadFileEntry_de5d1f14, _data, _size: CRASHLOGGER_PDB(59818@2026.10.24)
// ReconstructedBGSSaveLoadManager::BGSSaveLoadManager::Function6239f0, ReconstructedBGSSaveLoadManager::BGSSaveLoadManager::SaveGameCount, g_bgsSaveLoadManager: GUESS(low); follows UISaveLoadManager_990dd0 stand-in
// Function990d10, index, entry, count: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "../../generated/crashlogger_pdb/types/BSTArray_RE__BGSSaveLoadFileEntry_de5d1f14.h"

namespace ReconstructedBGSSaveLoadManager {
using SaveGameArray = BSTArray_RE__BGSSaveLoadFileEntry_de5d1f14;

class BGSSaveLoadManager {
public:
	SaveGameArray* Function6239f0();

	std::uint32_t SaveGameCount()
	{
		return Function6239f0()->_size;
	}
};

extern BGSSaveLoadManager* g_bgsSaveLoadManager;
}  // namespace ReconstructedBGSSaveLoadManager

struct BGSSaveLoadFileEntry;

class UISaveLoadManager {
public:
	void Function990200(std::uint32_t index);  // compared: 0x990200
	void Function990d10(BGSSaveLoadFileEntry* entry);
};
