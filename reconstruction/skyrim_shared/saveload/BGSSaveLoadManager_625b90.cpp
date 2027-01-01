// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information; merged units of this project; the pinned image listing).
// Code origin: written from the pinned image listing; three of the functions that it calls in place follow the merged units named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSSaveLoadManager::Function623080 after BGSSaveLoadManager_623080.cpp, BGSSaveLoadManager::Function624de0 after BGSSaveLoadManager_624de0.cpp, BGSSaveLoadManager::sub_140589070 after BGSSaveLoadManager_624ec0.cpp (all merged units of this project, MIT)
// RequestType, kFillList, kLoadEntry, kLoadFile, kLoadLast, kQuickLoad, kLoadReader, kAutoSave, kSave80, kQuickSave, kSave800, kSaveLoadContext, kWaitRuns, kLastStep: GUESS(low)
// The merged BGSSaveLoadManager_623080.cpp returns early where Function623080 here keeps the answer; the steps are the same
// fileName, isEmpty, path, request, hasName, name, memoryContext, canShow, doneKinds, waiting, flags, kind, sky, load, file: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x625b90 BGSSaveLoadManager::Function625b90
#include "BGSSaveLoadManager_625b90.h"

using namespace bgs::saveload;

namespace
{
    constexpr std::uint32_t kSaveLoadContext = 0x5B;
    constexpr std::int32_t  kWaitRuns = 10;
    constexpr std::uint8_t  kLastStep = 2;

    // The kinds of requests, as the callers that queue them give them.
    enum RequestType : std::uint32_t
    {
        kFillList = 0x50000020,
        kLoadEntry = 0x50001000,
        kLoadFile = 0xD0000010,
        kLoadLast = 0xD0000100,
        kQuickLoad = 0xD0000400,
        kLoadReader = 0xD0002000,
        kAutoSave = 0xF0000040,
        kSave80 = 0xF0000080,
        kQuickSave = 0xF0000200,
        kSave800 = 0xF0000800
    };
}

// guess: opens the quicksave file kept for the current character. False when there is no name.
inline bool BGSSaveLoadManager::Function623080()
{
    // NOTE: original has no check that an entry was found.
    const char* fileName = Function629e70(currentPlayerID)->lastQuicksave._data;
    const bool  isEmpty = !fileName || !*fileName;
    if (!isEmpty) {
        SendEvent(BGSSaveLoadManagerEvent{ kEventType2, false });

        char path[kPathSize];
        GetSaveDataSystemUtility()->PrepareFileSavePath(fileName, path, false, false);

        Obj159b3b0 request;
        request.Function159b3b0(0, 0, 0);
        request.Function159b440(true);
        request.Function159b420(0);
        GetSaveDataSystemUtility()->Unk_17(path, &request);
    }
    return !isEmpty;
}

// guess: opens the last-named save file; false when no file name is stored.
inline bool BGSSaveLoadManager::Function624de0()
{
    const bool hasName = lastFileNameLength != 0;
    if (hasName) {
        SendEvent(BGSSaveLoadManagerEvent{ kEventType2, false });

        char path[kPathSize];
        GetSaveDataSystemUtility()->PrepareFileSavePath(GetText(), path, false, false);

        Obj159b3b0 request;
        request.Function159b3b0(0, 1, 0);
        request.Function159b440(!g_flag20b5500);
        request.Function159b420(0);
        GetSaveDataSystemUtility()->Unk_17(path, &request);
    }
    return hasName;
}

// guess: finishes the pending load, asking for the reader's file and then dropping the reader; false when none was pending.
inline bool BGSSaveLoadManager::sub_140589070()
{
    // NOTE: original compares the flag with true instead of testing it.
    if (unk261 == true) {
        unk261 = false;
        // NOTE: original has no check that the reader exists.
        const char* name = unk258->GetText();
        SendEvent(BGSSaveLoadManagerEvent{ kEventType2, false });

        char path[kPathSize];
        GetSaveDataSystemUtility()->PrepareFileSavePath(name, path, false, false);

        Obj159b3b0 request;
        request.Function159b3b0(0, 0, 0);
        request.Function159b440(true);
        request.Function159b420(0);
        GetSaveDataSystemUtility()->Unk_17(path, &request);

        delete unk258;
        unk258 = nullptr;
        Functioncdd6d0(MemoryManager::Instance(), nullptr);
        return true;
    }
    return false;
}

// Works through the queued requests. A request that cannot be done yet goes back to the queue for the next run.
void BGSSaveLoadManager::Function625b90()
{
    AutoMemContext memoryContext(kSaveLoadContext);

    if (g_flag19e5f6) {
        g_delay3230008 = kWaitRuns;
        return;
    }
    if (g_delay3230008 > 0) {
        --g_delay3230008;
        return;
    }

    const bool    canShow = !g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->mistMenu);
    std::uint32_t doneKinds = 0;
    RequestQueue  waiting;
    RequestPointer request;
    while (unk370.Pop(&request)) {
        const std::uint32_t flags = request->flags;
        const std::uint32_t kind = flags & Request::kKindMask;
        if (request->CountDown()) {
            waiting.Push(&request);
            continue;
        }
        if (doneKinds & kind) {
            continue;
        }
        if (flags & Request::kOncePerRun) {
            doneKinds |= kind;
        }
        if (flags & Request::kWaitsForScreen) {
            if (!canShow) {
                waiting.Push(&request);
                continue;
            }
            if (!Function665fc0()) {
                Function665f80();
                waiting.Push(&request);
                continue;
            }
        }

        switch (request->flags) {
        case kAutoSave:
            if (!g_flag20b54e8) {
                Sky* const sky = g_tes32303b8->sky;
                sky->Update(g_unk_3230524);
                g_tes32303b8->sky->flags |= Sky::kKeepLightingTransition;
                Save_Impl(SaveCategory::kAutoSave, 0, nullptr);
            }
            break;
        case kSave80:
            Save_Impl(SaveCategory::kUnk5, 0, nullptr);
            break;
        case kQuickSave:
            if (g_quicksaveStep323000c == 0) {
                ShowNotification991a30(g_sQuickSaving20ac480.data.s, nullptr, true);
            }
            if (g_quicksaveStep323000c == kLastStep) {
                Save_Impl(SaveCategory::kQuickSave, 0, nullptr);
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->kinectMenu, UI_MESSAGE_TYPE::kUpdate, nullptr);
                g_quicksaveStep323000c = 0;
            } else {
                ++g_quicksaveStep323000c;
                waiting.Push(&request);
            }
            break;
        case kSave800:
            if (g_step323000d == kLastStep) {
                Save_Impl(SaveCategory::kUnk5, 0, nullptr);
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->kinectMenu, UI_MESSAGE_TYPE::kUpdate, nullptr);
                g_step323000d = 0;
            } else {
                ++g_step323000d;
                waiting.Push(&request);
            }
            break;
        case kLoadReader:
            sub_140589070();
            break;
        case kFillList:
            Function6236e0(&static_cast<CharacterRequest*>(request.get())->key);
            break;
        case kLoadEntry:
            Function614660(static_cast<EntryRequest*>(request.get())->entry);
            break;
        case kLoadFile: {
            const LoadRequest* const              load = static_cast<const LoadRequest*>(request.get());
            std::unique_ptr<SaveFileReader6149f0> file(load->GetFile());
            if (!Function627de0(file, load->GetID(), load->IsActive(), load->IsUrgent(), load->flags)) {
                Function627b20();
            }
            g_main3230530->Function65c460();
            break;
        }
        case kLoadLast:
            Function624de0();
            break;
        case kQuickLoad:
            if (g_quickloadStep323000e == 0) {
                ShowNotification991a30(g_sQuickLoading20ac498.data.s, nullptr, true);
            }
            if (g_quickloadStep323000e == kLastStep) {
                if (Function623080()) {
                    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->kinectMenu, UI_MESSAGE_TYPE::kUpdate, nullptr);
                } else {
                    ShowNotification991a30(g_sSaveGameCorruptMenuMessage20ac3f0.data.s, nullptr, true);
                }
                g_quickloadStep323000e = 0;
            } else {
                ++g_quickloadStep323000e;
                waiting.Push(&request);
            }
            break;
        }
    }

    while (waiting.Pop(&request)) {
        unk370.Push(&request);
    }
}
