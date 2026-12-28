// Source exposure: mixed (community declarations; the executable's run-time type information; merged units of this project: the included headers, skyrim_shared/forms/BGSConstructibleObject_25dec0.cpp and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the subrecord loop and the item cases adapted from skyrim_shared/forms/BGSConstructibleObject_25dec0.cpp, the name, model, sound and destruction cases adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x281550 TESObjectCONT::Load
// CI hash: 0x281550 ?Load@TESObjectCONT@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: TESObjectCONT::Load: the loop, the form cases and the item cases, from skyrim_shared/forms/BGSConstructibleObject_25dec0.cpp (BGSConstructibleObject::Load); the name, model, sound and destruction cases, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// kCNTO, kCOCT, kCOED, kDATA, kDEST, kDSTD, kEDID, kFULL, kMODD, kMODL, kMODS, kMODT, kMOSD, kOBND, kQNAM, kSNAM, kVMAD, kContainerForm, chunkID, buffer, containerContext, context, count, editorID, entries, entry, extra, size, soundID, textureData: GUESS(low)
// Every other name comes from an included header and is labelled there.
#include "TESObjectCONT_281550.h"

#include <cstring>

constexpr std::int32_t kCNTO = 0x4F544E43;  // four letters, first one lowest
constexpr std::int32_t kCOCT = 0x54434F43;  // four letters, first one lowest
constexpr std::int32_t kCOED = 0x44454F43;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDEST = 0x54534544;  // four letters, first one lowest
constexpr std::int32_t kDSTD = 0x44545344;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kMODD = 0x44444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODS = 0x53444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kMOSD = 0x44534F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kQNAM = 0x4D414E51;  // four letters, first one lowest
constexpr std::int32_t kSNAM = 0x4D414E53;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of containers.
constexpr FormType kContainerForm = static_cast<FormType>(28);

// Reads the container subrecords: editor ID, scripts, bounds, name, model and texture swaps, the items, the flags,
// destruction data, and the sounds of opening and closing.
bool TESObjectCONT::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kContainerForm) {
        return false;
    }
    PrepareLoad(*a_mod);
    SetInitialized(false);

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
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kMODS:
        {
            std::uint32_t size = a_mod->GetChunkSize();
            AutoScrapBuffer buffer(size, kScratchAlignment);
            void* textureData = buffer.QPtr();
            a_mod->ReadData(textureData, size);
            TESModelTextureSwap::LoadTextureSwaps(this, textureData, size, a_mod->formVersion);
            break;
        }
        case kCOCT:
        case kCNTO:
        case kCOED:
        {
            // NOTE: original asks for the record type a second time here.
            // guess: the container has a reader of its own, which is handed these three records and looks itself which one it has:
            // the number of items, one item, or the owner data of the item read last. The merged BGSConstructibleObject::Load
            // has the same code.
            AutoMemContext containerContext(kContainerMemoryContext);
            switch (a_mod->GetCurrentSubRecordType()) {
            case kCOCT:
            {
                std::uint32_t count = 0;
                a_mod->ReadData(&count, sizeof(count));
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(count);
                }
                const std::uint32_t entries = count;
                if (entries != 0 && !containerObjects) {
                    containerObjects = new ContainerObject*[entries];
                    std::memset(containerObjects, 0, entries * sizeof(ContainerObject*));
                    numContainerObjects = entries;
                }
                break;
            }
            case kCNTO:
            {
                CONTAINER_OBJECT_FILE entry = {};
                a_mod->ReadData(&entry, sizeof(entry));
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(entry.objectID);
                    ByteOrder::Swap(entry.count);
                }
                g_lastContainerObject31a5608 = AddObject(&entry);
                break;
            }
            case kCOED:
                if (g_lastContainerObject31a5608) {
                    ContainerItemExtra* extra = new ContainerItemExtra;
                    g_lastContainerObject31a5608->extra = extra;
                    extra->Load(a_mod);
                    g_lastContainerObject31a5608 = nullptr;
                }
                break;
            }
            break;
        }
        case kDATA:
            LoadData(a_mod, &data, sizeof(data));
            break;
        case kDEST:
        case kDSTD:
            BGSDestructibleObjectForm::LoadDestructibleChunk(this, a_mod);
            break;
        case kSNAM:
        {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, sizeof(soundID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(soundID);
            }
            FormIDStorage::Store(openSound, soundID);
            break;
        }
        case kQNAM:
        {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, sizeof(soundID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(soundID);
            }
            FormIDStorage::Store(closeSound, soundID);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
