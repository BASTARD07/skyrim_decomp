// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, also through the included array header; the pinned image listing).
// Code origin: adapted from the sibling body cited below, corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x262b20 BGSLensFlare::Load
// Adapted bodies: BGSLensFlare::Load follows the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_f_f4.cpp:602
#include "BGSLensFlare_262b20.h"

// Reads a lens flare record: the common form parts, its fade and color values, and its sprites, which end the record.
// Gives true only when the sprites were read.
bool BGSLensFlare::Load(TESFile* a_mod)
{
    PrepareLoad(*a_mod);
    SetInitialized(false);
    while (const std::int32_t chunkId = a_mod->GetCurrentSubRecordType()) {
        switch (chunkId) {
        case CHUNK_OBND:
            LoadObjectBound(a_mod);
            break;
        case CHUNK_EDID: {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->actualChunkSize, kScratchAlignment);
            char* text = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(text, kEditorIDReadLimit);
            SetFormEditorID(text);
            break;
        }
        case CHUNK_VMAD:
            LoadScriptData(a_mod);
            break;
        case CHUNK_CNAM:
            a_mod->ReadValue(colorInfluence);
            break;
        case CHUNK_DNAM:
            a_mod->ReadValue(fadeDistRadiusScale);
            break;
        case CHUNK_LFSP: {
            std::uint32_t spriteCount = 0;
            a_mod->ReadValue(spriteCount);
            a_mod->SeekNextSubrecord();
            ClearArray(sprites);
            for (std::uint32_t i = 0; i < spriteCount; ++i) {
                BGSLensFlareSprite* sprite = new BGSLensFlareSprite;
                sprite->Load(a_mod);
                sprites.Add(sprite);
            }
            return true;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return false;
}
