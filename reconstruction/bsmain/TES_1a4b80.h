// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL, bhkWorld: EXE_RTTI
// interiorCell, GetbhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::SaveHavokWorld1a4b80, bhkWorld::Function104dea0, g_havokFileSuffix17f40f4, baseName, path, world: GUESS(low)
// g_tes32303b8, g_exteriorHavokWorld21a0598: GUESS(low); for the draft of this unit
// gTES, gExteriorbhkWorld: GUESS(low); globals at RVAs 0x32303b8 and 0x21a0598
#pragma once

#include <cstring>

#include "TES_1a7270.h"

// The file name suffix of a saved physics world.
extern const char g_havokFileSuffix17f40f4[];
