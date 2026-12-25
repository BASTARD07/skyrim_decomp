// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body; the released objects and their order come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_2_f4_mbstarrayheap-bstarray.cpp:116
// Adapted bodies: BGSTerrainManager::KillSDM
// BGSTerrainManager::KillSDM, BGSTerrainChunk::DeallocateStaticData, BGSDistantTreeBlock::DeallocateStaticData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSTerrainManager, BGSTerrainUpdateManager: CRASHLOGGER_PDB(59818@2026.10.24); BGSTerrainManager is only a scope here
// g_object3203520, g_object3203528, g_object3203538, g_object3203540, g_object3203530, g_updateManager3203350, a_shutdownStatic: GUESS(low)
// spLODLandRootPerLevel, NiNode: from gamebryo/nimain/NiNode_8ab10.h; BSTArray: from bscore/BSTArray.h; NiPointer: from gamebryo/nimain/NiPointer.h; labelled there
// BGSTerrainUpdate, BGSTerrainUpdateManager::updates: GUESS(low); as in the merged unit skyrim_shared/forms/BGSTerrainUpdateManager_51c0d0.h
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiNode_8ab10.h"
#include "gamebryo/nimain/NiPointer.h"

class BGSTerrainChunk
{
public:
    static void DeallocateStaticData(bool a_shutdownStatic);  // callee at 0x511860
};

class BGSDistantTreeBlock
{
public:
    static void DeallocateStaticData();  // callee at 0x50bfa0
};

// One update that waits.
class BGSTerrainUpdate;

// The queue of terrain updates.
class BGSTerrainUpdateManager
{
public:
    BSTArray<BGSTerrainUpdate*> updates;  // 00
};
static_assert(sizeof(BGSTerrainUpdateManager) == 0x18, "BGSTerrainUpdateManager size");
extern BGSTerrainUpdateManager* g_updateManager3203350;  // data at 0x3203350

// The nodes that hold the distant landscape, objects, trees and water.
extern NiPointer<NiNode> g_object3203520;  // data at 0x3203520
extern NiPointer<NiNode> g_object3203528;  // data at 0x3203528
extern NiPointer<NiNode> g_object3203530;  // data at 0x3203530
extern NiPointer<NiNode> g_object3203538;  // data at 0x3203538
extern NiPointer<NiNode> g_object3203540;  // data at 0x3203540

class BGSTerrainManager
{
public:
    static void KillSDM();  // compared: 0x516c90
};
