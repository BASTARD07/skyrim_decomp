// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x990200 UISaveLoadManager::Function990200
// Adapted bodies: none
#include "UISaveLoadManager_990200.h"

void UISaveLoadManager::Function990200(std::uint32_t index)
{
	BGSSaveLoadFileEntry* entry = nullptr;
	if (index < ReconstructedBGSSaveLoadManager::g_bgsSaveLoadManager->SaveGameCount()) {
		std::uint32_t count = ReconstructedBGSSaveLoadManager::g_bgsSaveLoadManager->SaveGameCount();
		entry = ReconstructedBGSSaveLoadManager::g_bgsSaveLoadManager->Function6239f0()->_data[count - index - 1];
	}
	Function990d10(entry);
}
