// Source exposure: mixed (sibling sources; community headers; the pinned image listing; CrashLogger PDB names through the shared headers; gamebryo/nimain/NiPoint3_2dfa60.h, bscore/BSSimpleList_2e6870.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_180a90.h, skyrim/controls/TESDataHandler.h, TESWorldSpace_1bbc80.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names are labelled in the header. TESRegion::Load is adapted from the project's earlier draft of 0x24f1a0 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x24fc50 TESRegion::~TESRegion
// CI hash: 0x24fc50 ??_GTESRegion@@UEAAPEAXI@Z
// 0x24f1a0 TESRegion::Load
// CI hash: 0x24f1a0 ?Load@TESRegion@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: ~TESRegion from fnv_decomp (CC0-1.0); TESRegion::Load from the project's earlier draft of 0x24f1a0, compared with tesregion.cpp:85 (fnv_decomp, CC0-1.0); RemovePointList from fnv_decomp bssimplelist.cpp:860 (CC0-1.0); the other list members it uses, AddTail among them, are in the shared bscore/BSSimpleList_2e6870.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/region system/tesregion.cpp:219
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/region system/tesregion.cpp:85
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_a_o2.cpp:872 (TESRegion::~TESRegion, an unnamed function there; read after drafting, nothing was taken from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:860 (RemovePointList)
// a_list: GUESS(low)
// RemovePointList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// current, previous, moved: GUESS(low)
// pointList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kDataHeader, kDataObjects, kScripts, kEditorID, kPoints, kObjectBounds, kDataSounds, kPointCount, kDataIncidental, kWorldSpace, kDataGrass, kDataLandscape, kDataImage, kDataMusic, kDataMap, kDataTitle, kDataAmbience, kDataWeather, invalid: GUESS(low); the numbers are the values the compared function tests
// AutoMemContext, AutoScrapBuffer, ByteOrder, kFormTextContext, kEditorIDReadLimit, dataHandler: from the included bscore headers, forms/TESFile_262b20.h and skyrim/controls/TESDataHandler.h, labelled there
#include "TESRegion_24fc50.h"

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../../bscore/ByteOrder.h"

// The parts of a region record.
constexpr std::int32_t kDataHeader = 0x41534452;  // four letters, first one lowest
constexpr std::int32_t kDataObjects = 0x424F4452;  // four letters, first one lowest
constexpr std::int32_t kScripts = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kEditorID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kPoints = 0x444C5052;  // four letters, first one lowest
constexpr std::int32_t kObjectBounds = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kDataSounds = 0x44534452;  // four letters, first one lowest
constexpr std::int32_t kPointCount = 0x494C5052;  // four letters, first one lowest
constexpr std::int32_t kDataIncidental = 0x4A4F4452;  // four letters, first one lowest
constexpr std::int32_t kWorldSpace = 0x4D414E57;  // four letters, first one lowest
constexpr std::int32_t kDataGrass = 0x53474452;  // four letters, first one lowest
constexpr std::int32_t kDataLandscape = 0x4E4C4452;  // four letters, first one lowest
constexpr std::int32_t kDataImage = 0x4E4F4349;  // four letters, first one lowest
constexpr std::int32_t kDataMusic = 0x4F4D4452;  // four letters, first one lowest
constexpr std::int32_t kDataMap = 0x504D4452;  // four letters, first one lowest
constexpr std::int32_t kDataTitle = 0x54414452;  // four letters, first one lowest
constexpr std::int32_t kDataAmbience = 0x544F4452;  // four letters, first one lowest
constexpr std::int32_t kDataWeather = 0x54574452;  // four letters, first one lowest

// Frees the data list and every outline of the region.
TESRegion::~TESRegion()
{
    delete dataList;
    if (pointLists) {
        while (TESRegionPointList* pointList = pointLists->GetItem()) {
            pointLists->RemoveHead(nullptr, nullptr);
            delete pointList;
        }
        delete pointLists;
    }
}

// Takes the first node with the outline out of the list; when that is the first one, the node behind it moves into its place.
inline void RemovePointList(BSSimpleList<TESRegionPointList*>* a_list, TESRegionPointList* a_item)
{
    if (!a_item || a_list->IsEmpty()) {
        return;
    }

    BSSimpleList<TESRegionPointList*>* current = a_list;
    BSSimpleList<TESRegionPointList*>* previous = a_list;
    while (current && current->item != a_item) {
        previous = current;
        current = current->next;
    }

    if (current) {
        if (current == a_list) {
            if (a_list->next) {
                BSSimpleList<TESRegionPointList*>* const moved = a_list->next;
                a_list->next = moved->next;
                a_list->item = moved->item;
                moved->next = nullptr;
                delete moved;
            } else {
                a_list->item = nullptr;
            }
        } else {
            previous->next = current->next;
            current->next = nullptr;
            delete current;
        }
    }
}

// Reads a region from a file and drops every outline that does not hold.
bool TESRegion::Load(TESFile* a_mod)
{
    const FormType      type = static_cast<FormType>(a_mod->GetFormType());
    TESRegionPointList* pointList = nullptr;
    if (type != FormType::Region) {
        return false;
    }

    PrepareLoad(*a_mod);
    SetInitialized(false);

    while (const std::int32_t chunk = a_mod->GetCurrentSubRecordType()) {
        switch (chunk) {
        case kEditorID:
        {
            AutoMemContext  context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), 8);
            void*           editorID = buffer.QPtr();
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(static_cast<const char*>(editorID));
            break;
        }
        case kScripts:
            LoadScriptData(a_mod);
            break;
        case kPoints:
            if (pointList) {
                pointList->LoadPoints(a_mod);
            }
            break;
        case kPointCount:
        {
            std::uint32_t count = 0;
            a_mod->ReadData(&count, sizeof(count));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(count);
            }
            pointList = new TESRegionPointList(true);
            pointList->SetCount(count);
            // NOTE: original appends without a test of pointLists, which the destructor does test
            pointLists->AddTail(pointList);
            break;
        }
        case kObjectBounds:
            LoadObjectBound(a_mod);
            break;
        case kWorldSpace:
        {
            FormID worldID = 0;
            a_mod->ReadData(&worldID, sizeof(worldID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(worldID);
            }
            // The form ID stands in for the world space until the forms are linked (a guess).
            SetWorldSpace(reinterpret_cast<TESWorldSpace*>(static_cast<std::uintptr_t>(worldID)));
            break;
        }
        case kDataHeader:
        case kDataObjects:
        case kDataMap:
        case kDataMusic:
        case kDataIncidental:
        case kDataSounds:
        case kDataWeather:
        case kDataGrass:
        case kDataLandscape:
        case kDataImage:
        case kDataAmbience:
        case kDataTitle:
            dataHandler->regionDataManager->LoadRegionData(a_mod, this);
            break;
        default:
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }

    for (BSSimpleList<TESRegionPointList*>* node = pointLists; node && node->GetItem();) {
        if (!node->GetItem()->ValidateOutline(true)) {
            TESRegionPointList* const invalid = node->GetItem();
            RemovePointList(pointLists, invalid);
            delete invalid;
            node = pointLists;
        } else {
            node = node->next;
        }
    }
    return true;
}
