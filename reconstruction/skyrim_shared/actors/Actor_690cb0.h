// Source exposure: mixed (community declarations; CrashLogger PDB layouts; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_6_f4.cpp:138
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/mobileobject.cpp:13076 (an older, longer version; read after drafting, nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorPointer: STANDIN GUESS(low); a local name for the shared smart pointer
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/ProcessLists_219e570.h"
#include "../refs/TESObjectREFR_2f60c0.h"

using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
