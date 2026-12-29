// Source exposure: mixed (names of the 2013 symbol map; community headers; sibling sources and CrashLogger PDB names through the shared headers; merged units; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_6_f4.cpp:393 resembles TESWorldSpace::LoadAllSkyCellIDs (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SkyCellID, world, cellID, SkyCellIDArray, entries, savedCount, entry, worldID, count, skyCell: GUESS(low)
// gBGSSaveLoadGame: GUESS(low); the name in the merged quest/BGSStoryTeller_53bcf0.h
// TESWorldSpace and its member functions come from TESWorldSpace_30e510.h, the other classes from the included headers; labelled there
#pragma once

#include "../../bscore/BSTArray_301750.h"
#include "../forms/TESBoundObject_2ffd70.h"
#include "../saveload/BGSLoadGameBuffer_18bda0.h"
#include "../saveload/BGSSaveLoadGame_617030.h"
#include "TESObjectCELL_2dfa60.h"
#include "TESWorldSpace_30e510.h"

// A world space and the form ID that its sky cell had when the game was saved.
struct SkyCellID
{
    TESWorldSpace* world = nullptr;  // 00
    FormID         cellID = 0;       // 08
};
static_assert(sizeof(SkyCellID) == 0x10, "SkyCellID size");

using SkyCellIDArray = BSTArray<SkyCellID, BSScrapArrayAllocator>;

// Starts empty; the two bases do all of it.
template <>
inline SkyCellIDArray::BSTArray()
{
}

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18
