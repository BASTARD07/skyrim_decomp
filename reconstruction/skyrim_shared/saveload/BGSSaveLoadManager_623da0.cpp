// Source exposure: mixed (sibling game code; community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: written from the pinned image listing; the order of the steps and several of them follow the sibling body named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSSaveLoadManager::GenerateSaveFileName after momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140cef520.cpp:302 (CC0-1.0); those of the header are named there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140cef520.cpp:302
// playerName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kPathSize, kMaxNameLength, kSaveNameVersion, kMsPerMinute, kMsPerHour, kMsPerDay, WriteCreationDate, a_text, fileTime, date: GUESS(low)
// entry, prefix, number, knownName, encodedName, letter, digits, modded, playerIDText, place, placeName, player, playTime, days, hours, minutes, playTimeText, dateText, length, i: GUESS(low)
// 0x623da0 BGSSaveLoadManager::GenerateSaveFileName
#include "BGSSaveLoadManager_623da0.h"

namespace
{
    constexpr std::size_t   kPathSize = 260;
    constexpr std::size_t   kMaxNameLength = 255;
    constexpr std::uint32_t kSaveNameVersion = 1;
    constexpr std::uint64_t kMsPerMinute = 60 * 1000;
    constexpr std::uint64_t kMsPerHour = 60 * kMsPerMinute;
    constexpr std::uint64_t kMsPerDay = 24 * kMsPerHour;

    // Writes the date and the time that a file made now gets.
    inline void WriteCreationDate(char (&a_text)[kPathSize])
    {
        _FILETIME fileTime;
        BGSSaveLoadHeader::GetFileCreationDate(fileTime);
        _SYSTEMTIME date;
        FileTimeToSystemTime(&fileTime, &date);
        sprintf_s(a_text, sizeof(a_text), g_fileDateFormat190b328, date.wYear, date.wMonth, date.wDay, date.wHour, date.wMinute, date.wSecond);
    }
}

// The name holds the kind and the number of the save, the character, the place, the play time, the date and the level.
void BGSSaveLoadManager::GenerateSaveFileName(char* a_saveFileName, SaveCategory a_category)
{
    UpdateCurrentPlayerID();

    // NOTE: original has no check that an entry was found.
    const SaveEntry* entry = Function629e70(currentPlayerID);
    const char* playerName = g_player3230778->GetReferenceName();

    const char* prefix = g_savePrefix_1b51d00.text;
    std::uint32_t number = entry->manualSaveCount;
    if (a_category == SaveCategory::kAutoSave) {
        prefix = g_autosavePrefix_1b51ce8.text;
        number = entry->autoSaveCount;
    } else if (a_category == SaveCategory::kQuickSave) {
        prefix = g_quicksavePrefix_1b51cd0.text;
        number = 0;
    }

    if (currentPlayerID.characterID != 0 && currentPlayerID.characterID != kNoCharacter) {
        BSFixedString knownName(playerName);
        if (!knownName.empty() && knownName != BSFixedString(g_defaultName20ae4b0)) {
            if (currentPlayerID.HasFlagBit0()) {
                Function62e960(&knownName);
            }
            playerIDNameMap.table.SetAt(currentPlayerID, knownName);
        }
    }

    // The character's name goes in as hexadecimal digits.
    BSString encodedName;
    for (const char* letter = playerName; *letter; ++letter) {
        char digits[9];
        sprintf_s(digits, sizeof(digits), g_byteFormat190b2e4, static_cast<std::uint8_t>(*letter));
        encodedName += digits;
    }

    std::uint32_t modded = 0;
    if (Function1bfa00(g_dataHandler219ded8, true)) {
        modded = 1;
    }

    char playerIDText[10] = {};
    sprintf_s(playerIDText, sizeof(playerIDText), g_playerIDFormat190b2ec, currentPlayerID.characterID);

    const TESForm* place = g_player3230778->GetWorldSpace();
    if (!place) {
        place = g_player3230778->parentCell;
    }
    const char* placeName = place->GetFormEditorID();

    PlayerCharacter* player = g_player3230778;
    player->UpdatePlayTime();
    std::uint64_t playTime = player->totalPlayingTime;
    const std::uint64_t days = playTime / kMsPerDay;
    playTime -= days * kMsPerDay;
    const std::uint64_t hours = playTime / kMsPerHour;
    playTime -= hours * kMsPerHour;
    const std::uint64_t minutes = playTime / kMsPerMinute;
    char playTimeText[kPathSize];
    sprintf_s(playTimeText, sizeof(playTimeText), g_playTimeFormat190b318, static_cast<std::uint32_t>(days),
        static_cast<std::uint32_t>(hours), static_cast<std::uint32_t>(minutes));

    char dateText[kPathSize];
    WriteCreationDate(dateText);

    sprintf_s(a_saveFileName, kPathSize, g_saveNameFormat190b2f8, prefix, number, playerIDText, modded, encodedName.QString(), placeName,
        playTimeText, dateText, g_player3230778->GetLevel(), kSaveNameVersion);

    if (std::strlen(a_saveFileName) > kMaxNameLength) {
        a_saveFileName[kMaxNameLength] = 0;
    }

    // Letters that a file name cannot have become spaces, a double quote becomes a single one.
    const std::size_t length = std::strlen(a_saveFileName);
    for (std::uint32_t i = 0; i < length; ++i) {
        if (a_saveFileName[i] < 0) {
            a_saveFileName[i] = ' ';
        } else if (std::strchr(g_forbiddenLetters190b340, a_saveFileName[i])) {
            a_saveFileName[i] = a_saveFileName[i] == '"' ? '\'' : ' ';
        }
    }
}
