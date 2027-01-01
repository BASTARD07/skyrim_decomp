// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information; the public Fallout 4 sibling, for the name IsEmpty and by the origin check; merged units of this project; the pinned image listing).
// Code origin: written from the pinned image listing; the message queue, its lock and the load functions follow the merged units named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTCommonMessageQueue::TryLock and Unlock after the merged bsscript/BSTCommonLLMessageQueue_9ec440.h (this project, MIT); SaveFileReader6149f0::GetText and BGSSaveLoadManager::GetText after the merged BGSSaveLoadManager_624ec0.h and BGSSaveLoadManager_624de0.h; IsEmpty after the merged skyrim/interface/FreeFunction_90e190.h (this project)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_1_o2.cpp:943 resembles BSTCommonMessageQueue::Push (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_f4.cpp:256 resembles IsEmpty (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142750000_a_f4.cpp:195 resembles BSTCommonMessageQueue::TryLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSSaveLoadManager, BGSSaveLoadManager::~BGSSaveLoadManager, BGSSaveLoadManager::ProcessEvent, a_event, a_eventSource, Save_Impl, a_outputStats, a_fileName, BGSSaveLoadManager::currentPlayerID, BGSSaveLoadManager::unk250, unk258, unk260, unk262, unk370: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTCommonMessageQueue::BSTCommonMessageQueue, BSTCommonStaticMessageQueue::BSTCommonStaticMessageQueue: GUESS(low)
// BSTMessageQueue, BSTCommonMessageQueue, BSTCommonStaticMessageQueue, Push, TryPush, Pop, TryPop, PushInternal, PopInternal, a_obj, lock, queueBuffer, numEntries, pushIdx, popIdx: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged BGSSaveLoadManager.h has the queue without bodies
// BSFixedString, BSFixedString::_data, InterfaceStrings, mistMenu, kinectMenu, UIMessageQueue, AddMessage, a_menuName, a_type, a_data, IUIMessageData, UI_MESSAGE_TYPE, kUpdate, Main, TES, TES::sky, BGSSaveLoadFileEntry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; the two menu names stand where the merged skyrim/interface/InterfaceStrings_660a60.h has them in this build
// IsEmpty: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/interface/FreeFunction_90e190.h
// UI, IsMenuOpen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::sub_140589070, SaveEntry, characterID, isModded, lastFileName, lastFileNameLength, lastQuicksave, unk24C: CRASHLOGGER_PDB(59818@2026.10.24)
// bgs, saveload, Request, LoadRequest: EXE_RTTI
// Request::~Request: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSIntrusiveRefCounted: from the included bscore/BSScrapArray.h, labelled there
// g_sQuickLoading20ac498, g_sQuickSaving20ac480, g_sSaveGameCorruptMenuMessage20ac3f0: OBSERVED; the names the setting objects hold
// Sky: from the included Sky_415b80.h, labelled there
// CharacterRequest, EntryRequest, LoadRequest::file, LoadRequest::id, LoadRequest::active, LoadRequest::urgent, CharacterRequest::key, EntryRequest::entry, a_entry: GUESS(low); as in the merged SaveThread_62a300.h and BGSSaveLoadManager_626380.h
// CharacterKey, Function629e70, Function6236e0, Function623080, Function624de0, Function627de0, Function627b20, Function614660, Function65c460, Function665fc0, Function665f80, Functioncdd6d0, a_key, a_character, a_manager, a_ptr, SaveFileReader6149f0, textBB0, GetText, SaveCategory, kUnk1, kAutoSave, kQuickSave, kUnk5, a_category, kPathSize, kEventType2, g_emptyText1b58020, g_flag20b5500, unk261: GUESS(low); as in merged units
// Request::flags, Request::delay, kKindMask, kOncePerRun, kWaitsForScreen, CountDown, GetFile, GetID, IsActive, IsUrgent, a_string, TryLock, Lock, Unlock, locked, pushed, popped, RequestPointer, RequestQueue, a_file, a_id, a_active, a_urgent, a_flags: GUESS(low)
// BGSSaveLoadManager::Function625b90, unk00, unk000, unk08, unk070, unk0D8, unk180: GUESS(low)
// SaveCategory: the kinds are a signed type here, as the parameter of Save_Impl in CommonLibSSE-NG is; the merged BGSSaveLoadManager_622390.h has them unsigned
// g_flag219e5f6, g_delay3230008, g_quicksaveStep323000c, g_step323000d, g_quickloadStep323000e, g_flag20b54e8, g_unk_3230524, g_ui219e5c0, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_main3230530, g_tes32303b8: GUESS(low)
// _mm_mfence, _InterlockedCompareExchange: OBSERVED; compiler intrinsics
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <memory>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSScrapArray.h"
#include "../../bscore/MemoryManager.h"
#include "../../bsmain/Setting_116fda0.h"
#include "../../declarations/BSTEventSink.h"
#include "../../skyrim/interface/FreeFunction_991a30.h"
#include "../sky/Sky_415b80.h"
#include "BSWin32SaveDataSystemUtility_623080.h"

// Partial view of a pooled string handle.
class BSFixedString
{
public:
    const char* _data;  // 00
};

// True for a missing or empty text.
inline bool IsEmpty(const char* a_string)
{
    return !a_string || !*a_string;
}

// The names of the menus. Partial view.
class InterfaceStrings
{
public:
    std::uint8_t  unk000[0x178];    // 000
    BSFixedString mistMenu;         // 178
    std::uint8_t  unk180[0x40];     // 180
    BSFixedString kinectMenu;       // 1C0
};
static_assert(offsetof(InterfaceStrings, mistMenu) == 0x178, "InterfaceStrings::mistMenu offset");
static_assert(offsetof(InterfaceStrings, kinectMenu) == 0x1C0, "InterfaceStrings::kinectMenu offset");

// Partial view.
class UI
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530
};

class IUIMessageData;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0
};

// Partial view.
class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// Partial view.
class Main
{
public:
    void Function65c460();  // callee at 0x65c460
};

// Partial view.
class TES
{
public:
    std::uint8_t unk000[0x100];  // 000
    Sky*         sky;            // 100
};
static_assert(offsetof(TES, sky) == 0x100, "TES::sky offset");

extern const char g_emptyText1b58020[];  // rva: 0x1b58020

bool Function665fc0();                                       // callee at 0x665fc0
void Function665f80();                                       // callee at 0x665f80
void Function627b20();                                       // callee at 0x627b20
void Functioncdd6d0(MemoryManager& a_manager, void* a_ptr);  // callee at 0xcdd6d0

// Partial view of the object that reads one save file.
class SaveFileReader6149f0
{
public:
    virtual ~SaveFileReader6149f0();  // 00

    // guess: the name of the file being read, or the empty text when there is none.
    const char* GetText() const { return textBB0 ? textBB0 : g_emptyText1b58020; }

    std::uint8_t unk08[0xBA8];  // 008
    const char*  textBB0;       // BB0
};
static_assert(offsetof(SaveFileReader6149f0, textBB0) == 0xBB0, "textBB0 offset");

class BGSSaveLoadFileEntry;

void Function614660(BGSSaveLoadFileEntry* a_entry);  // callee at 0x614660

// guess: tells one character's saves from another's.
struct CharacterKey
{
    std::uint32_t characterID;  // 00
    std::uint32_t isModded;     // 04
};

namespace bgs
{
    namespace saveload
    {
        // A queued save or load job.
        class Request : public BSIntrusiveRefCounted
        {
        public:
            static constexpr std::uint32_t kKindMask = 0x00FFFFFF;
            // guess: one run does at most one request of this kind and drops the later ones.
            static constexpr std::uint32_t kOncePerRun = 0x10000000;
            // guess: waits until the game can show that it is saving or loading.
            static constexpr std::uint32_t kWaitsForScreen = 0x20000000;

            virtual ~Request();  // 00

            // Takes one off the delay; true while some of it is left.
            bool CountDown()
            {
                if (delay != 0) {
                    --delay;
                }
                return delay != 0;
            }

            std::uint32_t flags;  // 0C
            std::uint32_t delay;  // 10
        };
        static_assert(sizeof(Request) == 0x18, "Request size");

        // The job that reads an opened save.
        class LoadRequest : public Request
        {
        public:
            SaveFileReader6149f0* GetFile() const { return file; }
            std::uint32_t         GetID() const { return id; }
            bool                  IsActive() const { return active; }
            bool                  IsUrgent() const { return urgent; }

        private:
            SaveFileReader6149f0* file;    // 18
            std::uint32_t         id;      // 20
            bool                  active;  // 24
            bool                  urgent;  // 25
        };
        static_assert(sizeof(LoadRequest) == 0x28, "LoadRequest size");

        // Asks for the list of the saved games of one character.
        class CharacterRequest : public Request
        {
        public:
            CharacterKey key;  // 18
        };

        // Asks for the work of 0x614660 on an entry of the list.
        class EntryRequest : public Request
        {
        public:
            BGSSaveLoadFileEntry* entry;  // 18
        };
    }
}

// Hands messages from one thread to another.
template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue() {}        // 00
    virtual bool Push(T* a_obj) = 0;     // 01
    virtual bool TryPush(T* a_obj) = 0;  // 02
    virtual bool Pop(T* a_obj) = 0;      // 03
    virtual bool TryPop(T* a_obj) = 0;   // 04
};

// A message queue behind a lock that is one word long.
template <class T>
class BSTCommonMessageQueue : public BSTMessageQueue<T>
{
public:
    BSTCommonMessageQueue() : lock(0) {}

    // Waits for the lock, then adds the message.
    bool Push(T* a_obj) override  // 01
    {
        Lock();
        const bool pushed = PushInternal(a_obj);
        Unlock();
        return pushed;
    }

    bool TryPush(T* a_obj) override;  // 02

    // Waits for the lock, then takes the oldest message out.
    bool Pop(T* a_obj) override  // 03
    {
        Lock();
        const bool popped = PopInternal(a_obj);
        Unlock();
        return popped;
    }

    bool TryPop(T* a_obj) override;  // 04

protected:
    virtual bool PushInternal(T* a_obj) = 0;  // 05
    virtual bool PopInternal(T* a_obj) = 0;   // 06

    // atomic compare-exchange: takes the lock only when no other thread holds it
    bool TryLock() { return _InterlockedCompareExchange(&lock, 1, 0) == 0; }

    void Lock()
    {
        bool locked;
        do {
            locked = TryLock();
        } while (!locked);
        // full memory barrier: what other threads did under the lock is seen from here on
        _mm_mfence();
    }

    void Unlock()
    {
        // full memory barrier: what was done under the lock is seen before the lock is free
        _mm_mfence();
        // atomic compare-exchange: frees the lock only if it is still taken
        _InterlockedCompareExchange(&lock, 0, 1);
    }

    // nonzero while a thread uses the queue; changed only through the interlocked operations above
    long lock;  // 08
};

// A message queue with room for SIZE messages.
template <class T, std::uint32_t SIZE>
class BSTCommonStaticMessageQueue : public BSTCommonMessageQueue<T>
{
public:
    // Starts empty.
    BSTCommonStaticMessageQueue() : numEntries(0), pushIdx(0), popIdx(0) {}

protected:
    bool PushInternal(T* a_obj) override;  // 05
    bool PopInternal(T* a_obj) override;   // 06

    char          queueBuffer[SIZE * sizeof(T)];  // 10
    std::uint32_t numEntries;                     // 50 for the queue used here
    std::uint32_t pushIdx;                        // 54
    std::uint32_t popIdx;                         // 58
};

// What kind of save is made.
enum class SaveCategory : std::int32_t
{
    kUnk1 = 1,
    kAutoSave = 3,
    kQuickSave = 4,
    kUnk5 = 5
};

// Keeps the list of saves and works through the requests to save and load. Partial view.
class BGSSaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,                     // 000
    public BSTEventSink<RaceSexMenuEvent::NameChangedEvent>,  // 008
    public BSTEventSink<BSSystemEvent>,                       // 010
    public BSTEventSource<BGSSaveLoadManagerEvent>            // 018
{
public:
    using RequestPointer = BSTSmartPointer<bgs::saveload::Request>;
    using RequestQueue = BSTCommonStaticMessageQueue<RequestPointer, 8>;

    static constexpr std::size_t  kPathSize = 0x104;
    static constexpr std::uint8_t kEventType2 = 2;

    // Partial view: only the one string read here is named.
    struct SaveEntry
    {
        std::uint8_t  unk00[0x40];    // 00
        BSFixedString lastQuicksave;  // 40
    };

    ~BGSSaveLoadManager() override;

    BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const RaceSexMenuEvent::NameChangedEvent* a_event, BSTEventSource<RaceSexMenuEvent::NameChangedEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_eventSource) override;

    void Function625b90();  // compared: 0x625b90

    SaveEntry* Function629e70(const CharacterKey& a_character);                                          // callee at 0x629e70
    void       Function6236e0(const CharacterKey* a_key);                                                // callee at 0x6236e0
    bool       Save_Impl(SaveCategory a_category, std::uint32_t a_outputStats, const char* a_fileName);  // callee at 0x6227f0
    bool       Function627de0(std::unique_ptr<SaveFileReader6149f0>& a_file, std::uint32_t a_id, bool a_active, bool a_urgent, std::uint32_t a_flags);  // callee at 0x627de0

    bool Function623080();    // own body at 0x623080
    bool Function624de0();    // own body at 0x624de0
    bool sub_140589070();     // own body at 0x624ec0

    // The last file name, or the empty text when there is none.
    const char* GetText() const { return lastFileName ? lastFileName : g_emptyText1b58020; }

    std::uint8_t          unk070[0x60];        // 070
    CharacterKey          currentPlayerID;     // 0D0
    std::uint8_t          unk0D8[0x168];       // 0D8
    const char*           lastFileName;        // 240
    std::uint16_t         lastFileNameLength;  // 248
    std::uint32_t         unk24C;              // 24C
    std::uint32_t         unk250;              // 250
    SaveFileReader6149f0* unk258;              // 258
    std::uint8_t          unk260;              // 260
    bool                  unk261;              // 261
    std::uint8_t          unk262[0x156];       // 262
    RequestQueue          unk370;              // 3B8; the community headers' name, its number is not the offset here
};
static_assert(offsetof(BGSSaveLoadManager, currentPlayerID) == 0xD0, "BGSSaveLoadManager::currentPlayerID offset");
static_assert(offsetof(BGSSaveLoadManager, lastFileName) == 0x240, "BGSSaveLoadManager::lastFileName offset");
static_assert(offsetof(BGSSaveLoadManager, unk258) == 0x258, "BGSSaveLoadManager::unk258 offset");
static_assert(offsetof(BGSSaveLoadManager, unk261) == 0x261, "BGSSaveLoadManager::unk261 offset");
static_assert(sizeof(BGSSaveLoadManager) == 0x418, "BGSSaveLoadManager size");

extern bool              g_flag219e5f6;                         // rva: 0x219e5f6
extern std::int32_t      g_delay3230008;                        // rva: 0x3230008
extern std::uint8_t      g_quicksaveStep323000c;                // rva: 0x323000c
extern std::uint8_t      g_step323000d;                         // rva: 0x323000d
extern std::uint8_t      g_quickloadStep323000e;                // rva: 0x323000e
extern bool              g_flag20b5500;                         // rva: 0x20b5500
extern bool              g_flag20b54e8;                         // rva: 0x20b54e8
extern float             g_unk_3230524;                         // rva: 0x3230524
extern UI*               g_ui219e5c0;                           // rva: 0x219e5c0
extern UIMessageQueue*   g_uiMessageQueue21a05c0;                 // rva: 0x21a05c0
extern InterfaceStrings* g_interfaceStrings21a05c8;             // rva: 0x21a05c8
extern Main*             g_main3230530;                         // rva: 0x3230530
extern TES*              g_tes32303b8;                          // rva: 0x32303b8
extern Setting           g_sQuickLoading20ac498;                // rva: 0x20ac498
extern Setting           g_sQuickSaving20ac480;                 // rva: 0x20ac480
extern Setting           g_sSaveGameCorruptMenuMessage20ac3f0;  // rva: 0x20ac3f0
