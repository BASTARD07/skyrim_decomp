// Source exposure: mixed (the pinned image listing; community headers and Fallout 4 sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing and shared declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, FixedString260: from bscore/BSFixedString.h and skyrim_shared/saveload/BGSSaveLoadManager.h, labelled there
// TESFile, g_dataHandler219ded8, g_pathFormat17f6430, StaticSingleton: from skyrim_shared/saveload/BGSSaveLoadManager_6273f0.h, labelled there
// FileStorage_5b3e10, ScrapStringArray_5b3e10, StringIter_5b3e10: from unmapped/support/FreeFunction_5b3e10.h, labelled there
// ReadPluginList_6484a0, path, checkFiles, count, storage, names, it, directory, opened, file, kDefaultCacheSize: GUESS(low)
#pragma once

#include "skyrim_shared/saveload/BGSSaveLoadManager_6273f0.h"
#include "unmapped/support/FreeFunction_5b3e10.h"

std::uint32_t ReadPluginList_6484a0(const BSFixedString& path, bool checkFiles);  // compared: 0x6484a0
