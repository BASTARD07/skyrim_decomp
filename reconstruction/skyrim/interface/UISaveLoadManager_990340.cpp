// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x990340 UISaveLoadManager::PrepSaveGameScreenshot
// Adapted bodies: GetSaveGame990340, after UISaveLoadManager::Function990200 in the merged skyrim/interface/UISaveLoadManager_990200.cpp; GetSaveDate990340, after GetSaveDate in the merged skyrim/interface/UISaveLoadManager990c60.cpp
// entry, count, saveTime, localTime, date, year, result, texture, details, value, dateText: GUESS(low)
#include "UISaveLoadManager_990340.h"

#include "bscore/BSString_60b4f0.h"

// The saved game at a place of the list, counted from the end; null when there are not that many.
inline BGSSaveLoadFileEntry* GetSaveGame990340(std::uint32_t a_index)
{
    BGSSaveLoadFileEntry* entry = nullptr;
    if (a_index < g_saveLoadManager3223e60->GetSaveFileEntries()->size()) {
        const std::uint32_t count = g_saveLoadManager3223e60->GetSaveFileEntries()->size();
        entry = (*g_saveLoadManager3223e60->GetSaveFileEntries())[count - a_index - 1];
    }
    return entry;
}

// Writes the day a game was saved, in local time; false when the day is not known.
inline bool GetSaveDate990340(BGSSaveLoadFileEntry* a_entry, BSString& a_text)
{
    const FileTime_edbc20 saveTime = a_entry->GetSaveTime();
    if (saveTime.highDateTime != 0 || saveTime.lowDateTime != 0) {
        FileTime_edbc20 localTime;
        FileTimeToLocalFileTime(&saveTime, &localTime);
        SystemTime_edbc20 date;
        FileTimeToSystemTime(&localTime, &date);
        const std::uint32_t year = date.year;
        a_text.Format(g_text19852e8, date.month, date.day, year % 100);
        return true;
    }
    return false;
}

// Loads the picture of the saved game that the first argument names, and writes what is known about the game into the
// script object of the second argument, when there is one. Returns whether that object was filled.
bool UISaveLoadManager::PrepSaveGameScreenshot(const FxDelegateArgs& a_args)
{
    BGSSaveLoadFileEntry* const entry = GetSaveGame990340(static_cast<std::uint32_t>(a_args[0].number));
    bool                        result = false;
    if (entry) {
        if (entry->GetScreenshotHeight() > 0) {
            NiPointer<NiTexture> texture;
            entry->GetScreenshot(texture);
            if (texture) {
                screenshotTexture.SetTexture(texture);
            }
        }
        if (a_args._numArgs > 1) {
            GFxValue details(a_args[1]);
            GFxValue value;
            SetBoolean990340(value, entry->IsCorrupt());
            details.SetMember(g_name19851f0, value);
            SetBoolean990340(value, entry->QVersion() < g_oldestSaveVersion1908e30);
            details.SetMember(g_name19851f8, value);
            value.SetString(entry->GetPlayerName());
            details.SetMember(g_name1974148, value);
            value.SetString(entry->GetRaceName());
            details.SetMember(g_name1985208, value);
            value.SetNumber(entry->GetPlayerLevel());
            details.SetMember(g_name1985214, value);
            value.SetString(entry->GetPlayTime());
            details.SetMember(g_name1985220, value);
            BSString dateText;
            if (GetSaveDate990340(entry, dateText)) {
                Function116f100(a_args._movieView, value, dateText.c_str());
            } else {
                ClearValue990340(value);
            }
            details.SetMember(g_name1985230, value);
            ClearValue990340(value);  // the image gives the last text back here, before the date text goes away
            result = true;
        }
    }
    return result;
}
