// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; sibling symbol map through the shared header).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial view: the compared function reads no member of the class, so none is declared.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesmodeltextureswap.cpp:413
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:18194
// TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap::UnpackTextureSwapChunkData, apData, size, version, AddTexSwap, apObjName, aiIndex, apTexSet: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BGSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type name only
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"

class BGSTextureSet;

class TESModelTextureSwap
{
public:
    bool UnpackTextureSwapChunkData(void* apData, std::uint32_t size, std::uint32_t version);  // compared: 0x1ecdc0

    // Adds a swap of the textures of one named part.
    void AddTexSwap(const char* apObjName, std::int32_t aiIndex, BGSTextureSet* apTexSet);  // callee at 0x1ed4e0
};
