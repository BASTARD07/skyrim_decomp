// Source exposure: mixed (community declarations; merged units of this project: the included headers and skyrim_shared/forms/BGSAssociationType_3894c0.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop and the editor ID case adapted from skyrim_shared/forms/BGSAssociationType_3894c0.cpp; the other cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x150390 MagicItem::Load
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSAssociationType_3894c0.cpp (BGSAssociationType::Load)
// MagicItem::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kCTDA, kEDID, kEFID, kFULL, kKSIZ, kOBND, kVMAD, chunkID, buffer, context, editorID, formID, setting, effect: GUESS(low)
#include "MagicItem_150390.h"

constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kEFID = 0x44494645;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kKSIZ = 0x5A49534B;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// Reads one subrecord of an effect: the ID of its setting starts a new effect, a condition goes to the last one.
inline void MagicItem::LoadEffectChunk(TESFile* a_mod, const char* a_name)
{
    switch (a_mod->GetCurrentSubRecordType()) {
    case kEFID:
    {
        std::uint32_t formID;
        a_mod->ReadData(&formID, sizeof(formID));
        if (a_mod->isBigEndian) {
            SwapEndian(formID);
        }
        AddCompileIndexTo(formID, a_mod);
        EffectSetting* setting = dynamic_cast<EffectSetting*>(LookupFormByID(formID));
        if (setting) {
            Effect* effect = new Effect(setting, 0.0f, 0, 0);
            a_mod->SeekNextSubrecord();
            if (effect->LoadEffect(a_mod, a_name)) {
                AddEffect(effect);
            } else {
                delete effect;
                effect = nullptr;
            }
            g_loadingEffect = effect;
        }
        break;
    }
    case kCTDA:
        if (g_loadingEffect) {
            g_loadingEffect->LoadEffect(a_mod, a_name);
            if (g_loadingEffect->IsHostile()) {
                ++hostileCount;
            }
        }
        break;
    }
}

// Reads the subrecords shared by all magic items: editor ID, scripts, effects and their conditions, keywords, name and bounds.
bool MagicItem::Load(TESFile* a_mod)
{
    PrepareLoad(*a_mod);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kEDID:
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kEFID:
        case kCTDA:
            LoadEffectChunk(a_mod, GetFullName());
            break;
        case kKSIZ:
            LoadKeywords(a_mod);
            break;
        case kFULL:
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        }
        LoadMagicItemChunk(a_mod, chunkID);
        if (chunkID == GetChunkID()) {
            InitFromChunk(a_mod);
            LoadChunkDataPostProcess(a_mod);
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
