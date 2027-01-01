// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; merged units; the pinned image listing; the sources of the included headers).
// Code origin: written from the pinned image listing; the order of the first steps is also that of the sibling body the header cites
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6227f0 BGSSaveLoadManager::Save_Impl
// Adapted bodies: none in this file; those in the header are named there
// isAutomatic, generatedName, listSize, headerSize, jobKind, oldName, inBackground, request, header, copy, entry, file, job: GUESS(low); the other names are labelled in the header
#include "BGSSaveLoadManager_6227f0.h"

// Saves the game under the given name, or under one made up for it. Returns whether the save was made.
bool BGSSaveLoadManager::Save_Impl(SaveCategory a_category, std::uint32_t a_outputStats, const char* a_fileName)
{
    const bool isAutomatic = a_category == SaveCategory::kAutoSave || a_category == SaveCategory::kUnk5;
    if (Function6231f0(a_category)) {
        // NOTE: original names the automatic save here although isAutomatic covers it.
        if ((a_category == SaveCategory::kAutoSave || a_category == SaveCategory::kQuickSave || isAutomatic) &&
            g_playerCamera31a5478->QCameraEquals(CameraStates::kFirstPerson)) {
            g_playerCamera31a5478->Function8fc100(1);
        }
        g_player3230778->FadeIn();

        SaveEntry* const entry = Function629e70(currentPlayerID);
        char             generatedName[260] = {};
        if (!a_fileName) {
            GenerateSaveFileName(generatedName, a_category);
            a_fileName = generatedName;
        }

        const std::uint32_t              listSize = g_saveLoadGame3223e18->unk300.size;
        std::unique_ptr<BGSSaveLoadFile> file = Function622390(a_fileName, true, a_category);
        if (!file) {
            return false;
        }
        if (isAutomatic) {
            unk121 = false;
            ShowAutoSaveNotice935aa0();
        }
        PrepareForSave627590();
        g_saveLoadGame3223e18->Function6170c0();
        file->unkBC8 = g_unk20b5590;
        const std::uint32_t headerSize = g_saveLoadGame3223e18->BeginSave(file.get());
        g_saveLoadGame3223e18->Function618260(file.get());
        Function627620();
        file->unkBC4 = headerSize;

        // The name a numbered automatic save or the quick save had before; the file of that name goes once this one is written.
        SaveJobKind                    jobKind = SaveJobKind::kUnk0;
        std::unique_ptr<BSFixedString> oldName;
        bool                           inBackground = false;
        switch (a_category) {
        case SaveCategory::kAutoSave:
            jobKind = SaveJobKind::kAutoSave;
            oldName.reset(new BSFixedString());
            entry->autoSaves.table.Find(entry->autoSaveCount, *oldName);
            if (*oldName != a_fileName) {
                entry->autoSaves.table.SetAtImpl(entry->autoSaveCount, BSFixedString(a_fileName), NoOpPreviousValueFunctor());
            } else {
                oldName.reset();
            }
            entry->autoSaveCount = entry->autoSaveCount % g_defaultCount20b5530 + 1;
            inBackground = true;
            break;
        case SaveCategory::kQuickSave:
            jobKind = SaveJobKind::kQuickSave;
            if (entry->lastQuicksave != a_fileName) {
                oldName.reset(new BSFixedString(entry->lastQuicksave));
                entry->lastQuicksave = BSFixedString(a_fileName);
            }
            SendEvent(BGSSaveLoadManagerEvent{ 3, true });
            inBackground = true;
            break;
        case SaveCategory::kUnk5:
            jobKind = SaveJobKind::kUnk4;
            inBackground = true;
            break;
        }

        SaveJob job;
        job.Function159b3b0(1, jobKind, oldName.release());
        job.Function159b420(a_outputStats);
        if (inBackground) {
            BSTSmartPointer<bgs::saveload::Request> request(new bgs::saveload::SaveOperationRequest(file.release(), job));
            thread.sub_14058C2E0(&request);
        } else {
            BGSLoadGameBuffer header;
            BGSSaveLoadHeader::ReadSaveHeader(file.get(), &header);
            file->CompressData();
            GetSaveDataSystemUtility()->Unk_0D(file, job, header.buffer, header.bufferSize);
        }

        if (g_flag20b6178) {
            std::unique_ptr<BGSSaveLoadFile> copy = Function622390(a_fileName, true, SaveCategory::kUnk1);
            g_saveLoadGame3223e18->BeginSave(copy.get());
            g_saveLoadGame3223e18->Function619400(copy.get());
            BGSLoadGameBuffer header;
            BGSSaveLoadHeader::ReadSaveHeader(copy.get(), &header);
            GetSaveDataSystemUtility()->Unk_0D(copy, job, header.buffer, header.bufferSize);
        }
        g_saveLoadGame3223e18->unk300.Function61fd90(listSize);
        return true;
    }
    if (!isAutomatic) {
        Notify991a30(g_text20ac470, nullptr, true);
    }
    return false;
}
