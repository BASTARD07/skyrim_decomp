// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25c640 BGSApparatus::Load
// CI hash: 0x25c640 ?Load@BGSApparatus@@UEAA_NPEAVTESFile@@@Z
// Labels: BGSApparatus_25c640.h.
#include "BGSApparatus_25c640.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDESC = 0x43534544;  // four letters, first one lowest
constexpr std::int32_t kDEST = 0x54534544;  // four letters, first one lowest
constexpr std::int32_t kDSTD = 0x44545344;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kICON = 0x4E4F4349;  // four letters, first one lowest
constexpr std::int32_t kMICO = 0x4F43494D;  // four letters, first one lowest
constexpr std::int32_t kMODD = 0x44444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODS = 0x53444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kMOSD = 0x44534F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kQUAL = 0x4C415551;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kYNAM = 0x4D414E59;  // four letters, first one lowest
constexpr std::int32_t kZNAM = 0x4D414E5A;  // four letters, first one lowest

// Reads the apparatus subrecords: editor ID, scripts, bounds, name, model and texture swaps,
// icons, destruction data, pick-up and put-down sounds, value and weight data, quality and description.
bool BGSApparatus::Load(TESFile* a_mod)
{
    PrepareLoad(*a_mod);
    SetInitialized(false);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kEDID:
        {
            AutoMemContext context(0x65);
            AutoScrapBuffer buffer(a_mod->actualChunkSize, 8);
            void* editorID = buffer.QPtr();
            a_mod->ReadData(editorID, 0x200);
            SetFormEditorID(static_cast<const char*>(editorID));
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kFULL:
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        case kMODL:
        case kMODT:
        case kMOSD:
        case kMODD:
            static_cast<TESModel*>(this)->LoadModelChunk(a_mod);
            break;
        case kMODS:
        {
            std::uint32_t size = a_mod->actualChunkSize;
            AutoScrapBuffer buffer(size, 8);
            void* data = buffer.QPtr();
            a_mod->ReadData(data, size);
            static_cast<TESModelTextureSwap*>(this)->LoadTextureSwaps(data, size, a_mod->chunkVersion);
            break;
        }
        case kICON:
            static_cast<TESIcon*>(this)->LoadIconChunk(a_mod);
            break;
        case kMICO:
            static_cast<BGSMessageIcon*>(this)->LoadMessageIconChunk(a_mod);
            break;
        case kDEST:
        case kDSTD:
            static_cast<BGSDestructibleObjectForm*>(this)->LoadDestructibleChunk(a_mod);
            break;
        case kYNAM:
        {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, 4);
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(soundID);  // _byteswap_ulong: the file stores big-endian values
            }
            pickupSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<std::uintptr_t>(soundID));
            break;
        }
        case kZNAM:
        {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, 4);
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(soundID);  // _byteswap_ulong: same big-endian conversion as above
            }
            putdownSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<std::uintptr_t>(soundID));
            break;
        }
        case kDATA:
            ReadObjectData(a_mod, nullptr, 0);
            break;
        case kQUAL:
        {
            std::uint32_t value = 0;
            a_mod->ReadData(&value, 4);
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(value);  // _byteswap_ulong: same big-endian conversion as above
            }
            quality = static_cast<Quality>(value);
            break;
        }
        case kDESC:
            static_cast<TESDescription*>(this)->LoadDescriptionChunk(a_mod);
            break;
        default:
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
