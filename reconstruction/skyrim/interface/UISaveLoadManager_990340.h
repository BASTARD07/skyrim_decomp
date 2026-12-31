// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_c_f4.cpp:551 (UISaveLoadManager::PrepSaveGameScreenshot, with GetSaveGame at line 498; read before drafting for names and the order of the steps; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_d_o2.cpp:50 resembles GetSaveDate990340 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: FxDelegateArgs::operator[], after the operator in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp:28 (MIT); ClearValue990340, after ClearValue in the merged skyrim/interface/UISaveLoadManager_98f390.h; GetSaveGame990340, after UISaveLoadManager::Function990200 in the merged skyrim/interface/UISaveLoadManager_990200.cpp; GetSaveDate990340, after GetSaveDate in the merged skyrim/interface/UISaveLoadManager990c60.cpp
// BGSSaveLoadFileEntry, fileName, characterName, characterTitle, currentLocation, playTime, characterRace, saveVersion, saveNumber, characterLevel, currentExperience, requiredExperience, screenshotWidth, screenshotHeight, unk4C, fileTime, saveTime, PopulateFileEntryData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because no merged view has the members read here together
// GetScreenshotHeight, GetPlayerName, GetPlayerLevel, GetScreenshot, QVersion, IsCorrupt, PrepSaveGameScreenshot, uiCurrIndex, bLoadingSaves, StartSaveLoadListLoading: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UISaveLoadManager, entryList, menuName, batchSize, BGSSaveLoadManager, characterID, sub_140588740: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views, declared again because the merged ones leave out members that are read here
// gamebryoTexture, renderTarget, filePath: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiTexture, BSScaleformExternalTexture, SetTexture, FxDelegateArgs, _movieView, _args, _numArgs, GFxMovieView, a_pos, a_texture, UISaveLoadManager::unk58, screenshotTexture, bgs::saveload::Request: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CharacterKey, kModded, IsModded, SetModded, a_modded, flags, currentKey, a_key, GetSaveFileEntries, Function6259e0, a_request, RequestSaveList, a_movie, a_setRecentCharacter, unk00, unk54, GetRaceName, GetPlayTime, GetSaveTime, g_saveLoadManager3223e60, g_oldestSaveVersion1908e30: GUESS(low)
// Function116f100, a_value, a_text, a_truth, a_index, a_entry, a_args, kUndefinedType990340, ClearValue990340, SetBoolean990340, GetSaveGame990340, GetSaveDate990340, unk0C, g_name19851f0, g_name19851f8, g_name1974148, g_name1985208, g_name1985214, g_name1985220, g_name1985230, g_text19852e8: GUESS(low)
// BSTArray, BSTSmartPointer, BSString, GFxValue, GPtr, NiRefObject, NiPointer, FileTime_edbc20, SystemTime_edbc20: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "bsscaleform/GFxValue.h"
#include "bsscaleform/GPtr_cf3250.h"
#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/Task_edbc20.h"

class BSString;
class GFxMovieView;

namespace bgs
{
    namespace saveload
    {
        class Request;
    }
}

class NiObject : public NiRefObject
{
};

class NiTexture : public NiObject
{
};

// A picture that the movies show under a name. Partial view.
class BSScaleformExternalTexture
{
public:
    void SetTexture(NiTexture* a_texture);  // callee at 0x116f4f0

    NiTexture*    gamebryoTexture;  // 00
    std::uint32_t renderTarget;     // 08
    std::uint32_t unk0C;            // 0C
    const char*   filePath;         // 10
};
static_assert(sizeof(BSScaleformExternalTexture) == 0x18, "BSScaleformExternalTexture size");

// What is known about one saved game; most of it is read from the file on demand. Partial view: ends after the times.
class BGSSaveLoadFileEntry
{
public:
    void PopulateFileEntryData();                         // callee at 0x6149f0
    bool IsCorrupt();                                     // callee at 0x614900
    void GetScreenshot(NiPointer<NiTexture>& a_texture);  // callee at 0x6146d0

    // Each of these makes sure the file has been read.
    std::uint32_t GetScreenshotHeight()
    {
        PopulateFileEntryData();
        return screenshotHeight;
    }
    const char* GetPlayerName()
    {
        PopulateFileEntryData();
        return characterName;
    }
    const char* GetRaceName()
    {
        PopulateFileEntryData();
        return characterRace;
    }
    std::uint32_t GetPlayerLevel()
    {
        PopulateFileEntryData();
        return characterLevel;
    }
    const char* GetPlayTime()
    {
        PopulateFileEntryData();
        return playTime;
    }
    FileTime_edbc20 GetSaveTime()
    {
        PopulateFileEntryData();
        return saveTime;
    }

    // The version of the format the file was written in.
    std::int32_t QVersion() const { return saveVersion; }

    const char*     fileName;            // 00
    const char*     characterName;       // 08
    const char*     characterTitle;      // 10
    const char*     currentLocation;     // 18
    const char*     playTime;            // 20
    const char*     characterRace;       // 28
    std::int32_t    saveVersion;         // 30
    std::uint32_t   saveNumber;          // 34
    std::uint32_t   characterLevel;      // 38
    float           currentExperience;   // 3C
    float           requiredExperience;  // 40
    std::uint32_t   screenshotWidth;     // 44
    std::uint32_t   screenshotHeight;    // 48
    std::uint32_t   unk4C;               // 4C
    FileTime_edbc20 fileTime;            // 50
    FileTime_edbc20 saveTime;            // 58
};
static_assert(offsetof(BGSSaveLoadFileEntry, saveVersion) == 0x30, "BGSSaveLoadFileEntry::saveVersion offset");
static_assert(offsetof(BGSSaveLoadFileEntry, screenshotHeight) == 0x48, "BGSSaveLoadFileEntry::screenshotHeight offset");
static_assert(offsetof(BGSSaveLoadFileEntry, saveTime) == 0x58, "BGSSaveLoadFileEntry::saveTime offset");

// Partial view.
class BGSSaveLoadManager
{
public:
    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        static constexpr std::uint32_t kModded = 1 << 0;

        bool IsModded() const { return (flags & kModded) != 0; }

        // Remembers whether the character has played with mods.
        void SetModded(bool a_modded)
        {
            if (a_modded) {
                flags |= kModded;
            } else {
                flags &= ~kModded;
            }
        }

        std::uint32_t characterID;  // 00
        std::uint32_t flags;        // 04
    };

    BSTArray<BGSSaveLoadFileEntry*>* GetSaveFileEntries();                          // callee at 0x6239f0
    void                             sub_140588740(const CharacterKey& a_key);      // callee at 0x6245d0
    void                             Function6259e0(const BSTSmartPointer<bgs::saveload::Request>& a_request);  // callee at 0x6259e0

    std::uint8_t unk00[0xD8];  // 00
    CharacterKey currentKey;   // D8
};
static_assert(offsetof(BGSSaveLoadManager, currentKey) == 0xD8, "BGSSaveLoadManager::currentKey offset");

extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // data at 0x3223e60

// The call of one script callback. Partial view.
class FxDelegateArgs
{
public:
    // One argument of the call.
    const GFxValue& operator[](std::uint32_t a_pos) const { return _args[a_pos]; }

    std::uint8_t    unk00[0x20];  // 00
    GFxMovieView*   _movieView;   // 20
    const GFxValue* _args;        // 28
    std::uint32_t   _numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, _movieView) == 0x20, "FxDelegateArgs::_movieView offset");
static_assert(offsetof(FxDelegateArgs, _numArgs) == 0x30, "FxDelegateArgs::_numArgs offset");

// Fills the save and load menu. Partial view: the two event sink bases are part of unk00.
class UISaveLoadManager
{
public:
    bool PrepSaveGameScreenshot(const FxDelegateArgs& a_args);                         // compared: 0x990340
    void RequestSaveList(GPtr<GFxMovieView>& a_movie, bool a_setRecentCharacter);  // compared in UISaveLoadManager_98f910.cpp
    void StartSaveLoadListLoading(GPtr<GFxMovieView>& a_movie);                        // callee at 0x98fb90

    std::uint8_t               unk00[0x18];        // 00
    BSScaleformExternalTexture screenshotTexture;  // 18
    GFxValue                   entryList;          // 30
    const char*                menuName;           // 48
    std::uint32_t              uiCurrIndex;        // 50
    std::uint32_t              unk54;              // 54
    std::uint64_t              unk58;              // 58
    std::uint8_t               batchSize;          // 60
    bool                       bLoadingSaves;      // 61
};
static_assert(offsetof(UISaveLoadManager, screenshotTexture) == 0x18, "UISaveLoadManager::screenshotTexture offset");
static_assert(offsetof(UISaveLoadManager, entryList) == 0x30, "UISaveLoadManager::entryList offset");
static_assert(offsetof(UISaveLoadManager, uiCurrIndex) == 0x50, "UISaveLoadManager::uiCurrIndex offset");
static_assert(offsetof(UISaveLoadManager, batchSize) == 0x60, "UISaveLoadManager::batchSize offset");

void Function116f100(GFxMovieView* a_movie, GFxValue& a_value, const char* a_text);  // callee at 0x116f100; presumably gives the value the translated text

// Saves written in an older format than this are marked.
extern const std::int32_t g_oldestSaveVersion1908e30;  // data at 0x1908e30

extern const char g_name19851f0[];  // data at 0x19851f0
extern const char g_name19851f8[];  // data at 0x19851f8
extern const char g_name1974148[];  // data at 0x1974148
extern const char g_name1985208[];  // data at 0x1985208
extern const char g_name1985214[];  // data at 0x1985214
extern const char g_name1985220[];  // data at 0x1985220
extern const char g_name1985230[];  // data at 0x1985230
extern const char g_text19852e8[];  // data at 0x19852e8

constexpr std::uint32_t kUndefinedType990340 = 0;

// Turns the value into the undefined one.
inline void ClearValue990340(GFxValue& a_value)
{
    if (a_value.IsManaged()) {
        a_value.ReleaseManaged();
    }
    a_value.type = kUndefinedType990340;
}

// Turns the value into a truth value.
inline void SetBoolean990340(GFxValue& a_value, bool a_truth)
{
    if (a_value.IsManaged()) {
        a_value.ReleaseManaged();
    }
    a_value.type = GFxValue::kBoolean;
    a_value.boolean = a_truth;
}
