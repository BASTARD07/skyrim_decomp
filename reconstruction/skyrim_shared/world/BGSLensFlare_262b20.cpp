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
        case 'DNBO':  // the record tags are stored with their first letter in the low byte
            LoadObjectBound(a_mod);
            break;
        case 'DIDE': {
            AutoMemContext context(kTextContext);
            AutoScrapBuffer buffer(a_mod->actualChunkSize, kScratchAlignment);
            char* text = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(text, kMaxEditorIDSize);
            SetFormEditorID(text);
            break;
        }
        case 'DAMV':
            LoadScriptData(a_mod);
            break;
        case 'MANC':
            a_mod->ReadValue(colorInfluence);
            break;
        case 'MAND':
            a_mod->ReadValue(fadeDistRadiusScale);
            break;
        case 'PSFL': {
            std::uint32_t spriteCount = 0;
            a_mod->ReadValue(spriteCount);
            a_mod->SeekNextSubrecord();
            ClearArray(sprites);
            for (std::uint32_t i = 0; i < spriteCount; ++i) {
                BGSLensFlareSprite* sprite = new BGSLensFlareSprite;
                sprite->Load(a_mod);
                sprites.Add<BSLensFlareSpriteRenderData*>(sprite);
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
