// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via declarations/TESForm.h; CrashLogger PDB names; the Fallout 4 symbol file, through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the effect chunk reading follows the matched skyrim_shared/magic/EnchantmentItem_150880.cpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x150390 MagicItem_150390::Load_150390
// CI hash: 0x150390 ?Load_150390@MagicItem_150390@@QEAA_NPEAVTESFile@@@Z
// Adapted bodies: MagicItem_150390::LoadEffectChunk from skyrim_shared/magic/EnchantmentItem_150880.cpp (EnchantmentItem_150880::LoadEffectChunk), names changed and the second argument retyped.
#include "MagicItem_150390.h"

constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kEFID = 0x44494645;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kKSIZ = 0x5A49534B;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
// guess: the context the memory of an editor ID is filed under.
constexpr std::uint32_t kEditorIDContext = 0x65;
constexpr std::uint32_t kChunkAlignment = 8;
constexpr std::uint32_t kEditorIDSize = 0x200;

// Reads an effect and adds it, or passes a condition chunk to the effect read last.
inline void MagicItem_150390::LoadEffectChunk(TESFile* a_file, const char* a_itemName)
{
    switch (a_file->GetTESChunkID()) {
    case kEFID: {
        std::uint32_t formID;
        a_file->ReadData(&formID, 4);
        if (a_file->swapBytes) {
            formID = _byteswap_ulong(formID);  // the file stores the id in the other byte order
        }
        AddCompileIndex_1e6d00(&formID, a_file);
        EffectSetting* const base = dynamic_cast<EffectSetting*>(LookupByID_1e5860(formID));
        if (base) {
            Effect_150390* effect = new Effect_150390(base, 0.0f, 0, 0);
            a_file->SeekNextSubrecord();
            if (effect->Load_1483b0(a_file, a_itemName)) {
                AddEffect_151140(effect);
            } else {
                delete effect;
                effect = nullptr;
            }
            g_loadingEffect219def8 = effect;
        }
        break;
    }
    case kCTDA:
        if (g_loadingEffect219def8) {
            g_loadingEffect219def8->Load_1483b0(a_file, a_itemName);
            if (g_loadingEffect219def8->IsHostile_1489c0()) {
                ++hostileCount;
            }
        }
        break;
    }
}

// Reads the magic item from a plugin file, one chunk at a time.
bool MagicItem_150390::Load_150390(TESFile* a_file)
{
    InitLoad1e6900(a_file);
    for (std::int32_t chunk = a_file->GetTESChunkID(); chunk != 0; chunk = a_file->GetTESChunkID()) {
        switch (chunk) {
        case kEDID: {
            AutoMemContext context(kEditorIDContext);
            AutoScrapBuffer buffer(a_file->actualChunkSize, kChunkAlignment);
            char* editorID = static_cast<char*>(buffer.data);
            a_file->ReadData(editorID, kEditorIDSize);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScripts1e6640(a_file);
            break;
        case kCTDA:
        case kEFID:
            LoadEffectChunk(a_file, GetFullName());
            break;
        case kKSIZ:
            LoadKeywords1d87b0(a_file);
            break;
        case kFULL:
            static_cast<TESFullName*>(this)->LoadFullName1e83d0(a_file);
            break;
        case kOBND:
            LoadObjectBound(a_file);
            break;
        }
        LoadMagicItemChunk(a_file, chunk);
        if (chunk == GetChunkID()) {
            InitFromChunk(a_file);
            LoadChunkDataPostProcess(a_file);
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
