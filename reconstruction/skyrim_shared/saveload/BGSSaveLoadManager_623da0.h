// Source exposure: mixed (sibling game code; community declarations; run-time type information; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: written from the pinned image listing; the order of the steps and several of them follow the sibling body named below, the key update follows merged units of this project
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSSaveLoadManager::GenerateSaveFileName after momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140cef520.cpp:302 (CC0-1.0); BGSSaveLoadManager::SetDisplayPlayerID after the merged BGSSaveLoadManager_624840.h (this project, MIT); BSFixedString::empty and BSFixedString operator!= from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h (MIT); the merged BGSSaveLoadManager_6269b0 has them too
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140cef520.cpp:302
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_f_o2.cpp:567 resembles WriteCreationDate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSSaveLoadManager::GenerateSaveFileName, UpdateCurrentPlayerID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FileTimeToSystemTime: OBSERVED; the import the function calls
// BGSSaveLoadManager, BGSSaveLoadManager::playerIDNameMap, BGSSaveLoadManager::currentPlayerID, BGSSaveLoadManager::displayPlayerID, BGSSaveLoadManager::unk0A0, BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::profileHash, TESWorldSpace, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::_data, BSFixedString::size, BSFixedString::empty, a_string, a_lhs, a_rhs, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CharacterNameTable::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the chain link of a scatter table entry
// sprintf_s, manualSaveCount, autoSaveCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::SaveEntry, BGSSaveLoadManager::CharacterKey::characterID, BGSSaveLoadManager::CharacterKey::isModded: CRASHLOGGER_PDB(59818@2026.10.24)
// BufferRelease_5865d0: from the included unmapped/support/FreeFunction_5865d0.h, labelled there
// NoOpPreviousValueFunctor, SetAtImpl: GUESS(low); named as in the merged bscore/BSTScatterTable.h
// BGSSaveLoadManager::CharacterKey, BGSSaveLoadManager::CharacterKey::CharacterKey, kFlagBit0, HasFlagBit0, Function632c20, Function629e70, kNoCharacter, SaveProfileKey, SaveProfileKey::id, SaveProfileKey::flag, GetSaveDataSystemUtility, SaveCategory, kUnk1, kAutoSave, kQuickSave, kUnk5, SavePrefix4, SavePrefix8, text, length, g_savePrefix_1b51d00, g_autosavePrefix_1b51ce8, g_defaultName20ae4b0, Function62e960, Function1bfa00, g_dataHandler219ded8, a_handler, a_checkState: GUESS(low); the names the merged units of this class use
// g_quicksavePrefix_1b51cd0, g_byteFormat190b2e4, g_playerIDFormat190b2ec, g_saveNameFormat190b2f8, g_playTimeFormat190b318, g_fileDateFormat190b328, g_forbiddenLetters190b340: GUESS(low)
// BSString::~BSString, SetCurrentPlayerID, SetDisplayPlayerID, CharacterNameTable, CharacterNameMap, CharacterNameTable::SetAt, table, character, CharacterNameTable::Entry, CharacterNameTable::Entry::key, CharacterNameTable::Entry::playerName, capacity, freeCount, goodCount, sentinel, entries, unk000, unk00, unk18: GUESS(low)
// a_fileTime, a_systemTime, a_buffer, a_size, a_format, a_name, a_id, a_flag, a_characterID, a_modded, a_other, a_character, a_previous, previous, a_saveFileName, a_category, a_key, profile, release, key, current: GUESS(low)
// BSSaveDataEvent, BSSystemEvent, RaceSexMenuEvent, NameChangedEvent, ProcessEvent, a_event, a_eventSource, BGSSaveLoadManagerEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, BaseFormComponent: from the included headers, labelled there
// SaveCategory: the kinds are a signed type here, as the parameter of Save_Impl in CommonLibSSE-NG is; the merged BGSSaveLoadManager_622390.h has them unsigned
// TESFullName, TESModel: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// fullName, model: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSStringT_630bb0.h"
#include "../../unmapped/leaves/BGSSaveLoadHeader_61f430.h"
#include "../../unmapped/support/FreeFunction_5865d0.h"
#include "../actors/PlayerCharacter_741580.h"
#include "../forms/TESObjectCELL_2b7650.h"

class TESDataHandler;

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

// guess: true when any loaded file asks for the modded mark; callee at 0x1bfa00
bool Function1bfa00(TESDataHandler* a_handler, bool a_checkState);

extern "C" int sprintf_s(char* a_buffer, std::size_t a_size, const char* a_format, ...);
extern "C" __declspec(dllimport) int __stdcall FileTimeToSystemTime(const _FILETIME* a_fileTime, _SYSTEMTIME* a_systemTime);

// Partial view of a pooled string handle: equal strings share one pointer.
class BSFixedString
{
public:
    BSFixedString(const char* a_string);  // callee at 0xeb0f90
    ~BSFixedString();                     // callee at 0xeb1100

    std::uint32_t size() const;  // callee at 0xeb1380

    // Whether the string has no characters.
    bool empty() const { return size() == 0; }

    // Pooled strings differ when their pointers do.
    friend bool operator!=(const BSFixedString& a_lhs, const BSFixedString& a_rhs) { return a_lhs._data != a_rhs._data; }

    const char* _data;  // 00
};

// The name of a form. Partial view: its own slots are left out.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The model of a form. Partial view: its own slots are left out.
class TESModel : public BaseFormComponent
{
public:
    BSFixedString model;      // 08
    std::uint64_t unk10[3];  // 10
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// Partial view: only its base is needed.
class TESWorldSpace : public TESForm, public TESFullName, public TESModel
{
};

// guess: adds the mark of a modded game to a character's name; callee at 0x62e960
void Function62e960(BSFixedString* a_name);

// The engine's growing string, which gives its block back at the end.
class BSString : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Gives the block back.
    ~BSString()
    {
        if (pString) {
            // NOTE: original gives the block back through a scope object, as the merged bscore/BSStringT_630bb0.h does.
            const BufferRelease_5865d0 release(pString);
        }
    }
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The form of the key that the save data utility keeps.
struct SaveProfileKey
{
    // Makes the key from its two parts.
    SaveProfileKey(std::uint32_t a_id, bool a_flag) : id(a_id), flag(a_flag) {}

    std::uint32_t id;    // 00
    bool          flag;  // 04
};
static_assert(sizeof(SaveProfileKey) == 0x8, "SaveProfileKey size");

// Partial view.
class BSWin32SaveDataSystemUtility
{
public:
    std::uint8_t   unk000[0x64];  // 000
    SaveProfileKey profileHash;   // 064
};
static_assert(offsetof(BSWin32SaveDataSystemUtility, profileHash) == 0x64, "profileHash offset");

BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();  // callee at 0x159a8d0

enum class SaveCategory : std::int32_t
{
    kUnk1 = 1,
    kAutoSave = 3,
    kQuickSave = 4,
    kUnk5 = 5
};

struct SavePrefix4
{
    char        text[8];  // 00
    std::size_t length;   // 08
};

struct SavePrefix8
{
    char        text[16];  // 00
    std::size_t length;    // 10
};

extern SavePrefix4 g_savePrefix_1b51d00;       // data at 0x1b51d00
extern SavePrefix8 g_autosavePrefix_1b51ce8;   // data at 0x1b51ce8
extern SavePrefix8 g_quicksavePrefix_1b51cd0;  // data at 0x1b51cd0

// guess: the name a character has before the player picks one.
extern const char* g_defaultName20ae4b0;  // rva: 0x20ae4b0

extern const char g_byteFormat190b2e4[];        // rva: 0x190b2e4
extern const char g_playerIDFormat190b2ec[];    // rva: 0x190b2ec
extern const char g_saveNameFormat190b2f8[];    // rva: 0x190b2f8
extern const char g_playTimeFormat190b318[];    // rva: 0x190b318
extern const char g_fileDateFormat190b328[];    // rva: 0x190b328
extern const char g_forbiddenLetters190b340[];  // rva: 0x190b340

struct BGSSaveLoadManagerEvent;
class BSSaveDataEvent;
class BSSystemEvent;

struct RaceSexMenuEvent
{
    struct NameChangedEvent;
};

// Keeps the list of saves and works through the requests to save and load. Partial view.
class BGSSaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,                     // 000
    public BSTEventSink<RaceSexMenuEvent::NameChangedEvent>,  // 008
    public BSTEventSink<BSSystemEvent>,                       // 010
    public BSTEventSource<BGSSaveLoadManagerEvent>            // 018
{
public:
    static constexpr std::uint32_t kNoCharacter = 0xFFFFFFFF;

    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        static constexpr std::uint32_t kFlagBit0 = 0x1;

        // Makes the key of a character.
        CharacterKey(std::uint32_t a_characterID, bool a_modded) : characterID(a_characterID), isModded(a_modded ? 1 : 0) {}

        // Reads the low bit of the second word.
        bool HasFlagBit0() const { return (isModded & kFlagBit0) != 0; }

        // guess: true when the two keys differ
        bool Function632c20(const CharacterKey& a_other) const;  // callee at 0x632c20
        CharacterKey& operator=(const CharacterKey& a_other);  // callee at 0x632cb0

        std::uint32_t characterID;  // 00
        std::uint32_t isModded;     // 04; a word of flag bits here
    };
    static_assert(sizeof(CharacterKey) == 0x8, "CharacterKey size");

    // guess: the saves known for one character. Partial view.
    struct SaveEntry
    {
        CharacterKey  character;        // 00
        std::uint32_t manualSaveCount;  // 08
        std::uint32_t autoSaveCount;    // 0C
    };

    struct NoOpPreviousValueFunctor
    {
    };

    // The storage of the map below. Partial view.
    class CharacterNameTable
    {
    public:
        bool SetAtImpl(const CharacterKey& a_character, const BSFixedString& a_name, NoOpPreviousValueFunctor& a_previous);  // callee at 0x62b390

        // Stores the name of a character, over a name that is already there.
        void SetAt(const CharacterKey& a_character, const BSFixedString& a_name)
        {
            NoOpPreviousValueFunctor previous;
            SetAtImpl(a_character, a_name, previous);
        }

        // One known character.
        struct Entry
        {
            CharacterKey  key;   // 00
            BSFixedString playerName;  // 08
            Entry*        next;  // 10
        };

        std::uint32_t unk00;      // 00
        std::uint32_t capacity;   // 04
        std::uint32_t freeCount;  // 08
        std::uint32_t goodCount;  // 0C
        const Entry*  sentinel;   // 10
        std::uint64_t unk18;      // 18
        Entry*        entries;    // 20
    };

    // The names of the known characters, by character key. Partial view.
    struct CharacterNameMap
    {
        std::uint64_t      unk00;  // 00
        CharacterNameTable table;  // 08
    };

    ~BGSSaveLoadManager() override;

    BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const RaceSexMenuEvent::NameChangedEvent* a_event, BSTEventSource<RaceSexMenuEvent::NameChangedEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_eventSource) override;

    // Writes the file name for a new save of that category into a_saveFileName, which has room for 260 characters.
    void GenerateSaveFileName(char* a_saveFileName, SaveCategory a_category);  // compared: 0x623da0

    SaveEntry* Function629e70(const CharacterKey& a_character);  // callee at 0x629e70

    // Makes a_key the displayed character and hands its profile key to the save data utility.
    void SetDisplayPlayerID(const CharacterKey& a_key)
    {
        if (a_key.Function632c20(displayPlayerID)) {
            displayPlayerID = a_key;
        }

        const SaveProfileKey profile{ displayPlayerID.characterID, displayPlayerID.HasFlagBit0() };
        GetSaveDataSystemUtility()->profileHash = profile;
    }

    // Makes a_key the current and the displayed character.
    void SetCurrentPlayerID(const CharacterKey& a_key)
    {
        if (currentPlayerID.Function632c20(a_key)) {
            currentPlayerID = a_key;
        }
        SetDisplayPlayerID(a_key);
    }

    // Looks again whether the current character's game is modded.
    void UpdateCurrentPlayerID()
    {
        const std::uint32_t current = currentPlayerID.characterID;
        if (current != 0) {
            const CharacterKey key(current, Function1bfa00(g_dataHandler219ded8, true));
            if (key.Function632c20(currentPlayerID)) {
                SetCurrentPlayerID(key);
            }
        }
    }

    CharacterNameMap playerIDNameMap;  // 070
    std::uint8_t     unk0A0[0x30];     // 0A0
    CharacterKey     currentPlayerID;  // 0D0
    CharacterKey     displayPlayerID;  // 0D8
};
static_assert(offsetof(BGSSaveLoadManager, playerIDNameMap) == 0x70, "playerIDNameMap offset");
static_assert(offsetof(BGSSaveLoadManager, currentPlayerID) == 0xD0, "currentPlayerID offset");
static_assert(offsetof(BGSSaveLoadManager, displayPlayerID) == 0xD8, "displayPlayerID offset");
