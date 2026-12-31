// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the public Fallout 4 sibling; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x98f910 UISaveLoadManager::RequestSaveList
// Adapted bodies: none.
// GetContinueCharacter98f910, saves, entries, index, last, file, key, characterID, isModded, filter: GUESS(low)
#include "UISaveLoadManager_98f910.h"

// Finds out whose game the last entry of the list is; the key stays zero when there is no such entry.
inline void GetContinueCharacter98f910(BGSSaveLoadManager::CharacterKey& a_key)
{
    a_key.characterID = 0;
    a_key.flags = 0;
    if (!g_saveLoadManager3223e60->GetSaveFileEntries()->empty()) {
        BSTArray<BGSSaveLoadFileEntry*>* const saves = g_saveLoadManager3223e60->GetSaveFileEntries();
        BGSSaveLoadFileEntry** const           entries = saves->data();
        std::uint32_t                          index = saves->size();
        BGSSaveLoadFileEntry* const            last = entries[--index];
        if (last) {
            BSSaveDataSystemUtility::Entry file;
            file.Function159bbc0(last->fileName);
            a_key.characterID = file.Function159aea0();
            a_key.SetModded(file.isModded);
        }
    }
}

// Asks the save manager to build its list of saves again, on request for the character of the last entry; without
// a movie or a script list to fill, only starts to show the list there is.
void UISaveLoadManager::RequestSaveList(GPtr<GFxMovieView>& a_movie, bool a_setRecentCharacter)
{
    if (a_movie && entryList.IsArray() && batchSize > 0) {
        std::uint32_t characterID = g_saveLoadManager3223e60->currentKey.characterID;
        bool          isModded = g_saveLoadManager3223e60->currentKey.IsModded();
        uiCurrIndex = 0;
        unk54 = 0;
        if (a_setRecentCharacter) {
            BGSSaveLoadManager::CharacterKey key;
            GetContinueCharacter98f910(key);
            if (key.characterID != 0) {
                g_saveLoadManager3223e60->sub_140588740(key);
                characterID = key.characterID;
                isModded = key.IsModded();
            }
        }
        const bgs::saveload::SaveListFilter filter(characterID, isModded);
        g_saveLoadManager3223e60->Function6259e0(BSTSmartPointer<bgs::saveload::Request>(new bgs::saveload::BuildSaveListRequest(filter)));
    } else {
        StartSaveLoadListLoading(a_movie);
    }
}
