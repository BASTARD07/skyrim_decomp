// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerNameTable62f810: GUESS(low)
// Function62f810, a_table, a_key, hash, found, entry: GUESS(low) STANDIN
// BSTScatterTable, BGSSaveLoadManager, ComputeHash64: declared in skyrim_shared/saveload/BGSSaveLoadManager_624650.h
#pragma once

#include "BGSSaveLoadManager_624650.h"

// The table that keeps a player name for each character key.
using PlayerNameTable62f810 = BSTScatterTable<BGSSaveLoadManager::CharacterKey, BSFixedString>;

bool Function62f810(const PlayerNameTable62f810* a_table, const BGSSaveLoadManager::CharacterKey& a_key);
