// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; Fallout 4 sibling names; sibling and community declarations via bscore/AutoMemContext.h and bscore/BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// frontQueue, backQueue, messageQueues, freeMessages, processedMessages, activeSounds, stateMap, movingSounds, objectOutputOverrides, audioCache: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager_cca730, SoundMessageList_cca730, SoundMessageStack_cca730: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class names of the record, the suffix is the unit
// BSAudioManager_cca730::Shutdown, BSAudioManager_cca730::~BSAudioManager_cca730, SoundRecord_cca730, MessagePool_cca730, SoundTable_cca730, TableBody_cd2420, TableBody_cd24e0, TableBody_cd1a50, TableBody_cd25a0, SoundList_cd2320, AudioService_cca730, Clear_cd1a50, DestroyEntry_cd34f0, StopAudio_cd6840, g_audioManager_3273930, g_audioService_3273938, g_messagePool_3273928, head, next, record, a_destroy, a_release, a_entry, unk00, i, Body, body: GUESS(low)
// TableBody_cca730, TableBody_cca730::capacity, TableBody_cca730::freeCount, TableBody_cca730::goodCount, TableBody_cca730::sentinel, TableBody_cca730::entries, TableBody_cca730::unk18: GUESS(low); after the record's BSTScatterTable fields from its offset 8 (_capacity, _free, _good, _sentinel, the allocator's _entries)
// BSAudioInit_cca730, BSAudioCallbacks_cca730, QEmptyString_17eed0, kRecords, record, a_sentinel: GUESS(low)
// audioCacheSize, ownerThreadID, ownerThread, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// uiAudioHWThread, InitSettings, SystemName, Callbacks, uiAudioCacheSize, uiMaxAudioCacheSize, uiMaxSizeForCachedSound, fMasterVolume, AudioCallbacks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSAudioManager_ccb540.h
// g_sentinel20cc308, g_sentinel20cc304, g_sentinel20cc300, g_sentinel20cc2fc, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk38, unk100, unk174: GUESS(low)
// AutoMemContext, BSFixedString, MemoryManager: declared and labelled in the included headers of bscore/
// BSSoundMessage, RemoveHead, SwapContents, size, bottomless, top, lastUpdateTime: CRASHLOGGER_PDB(59818@2026.10.24)
// DrainMessages, DispatchMessage, FinishMessage, Empty, Push, Pop, tail, a_other, a_message: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"

// One pooled sound message; the pool links them through next.
struct SoundRecord_cca730
{
    // Starts empty and in no list.
    SoundRecord_cca730() : unk04(0), unk08(0), unk0C(0), unk10(0), unk14(0), unk18(0), next(nullptr) { unk00 = 0; }

    // Takes the storage from the game's memory manager; may give none.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t unk00;       // 00
    std::uint32_t unk04;       // 04
    std::uint32_t unk08;       // 08
    std::uint32_t unk0C;       // 0C
    std::uint32_t unk10;       // 10
    std::uint8_t  unk14;       // 14
    std::uint32_t unk18;       // 18
    SoundRecord_cca730* next;  // 20
};
static_assert(sizeof(SoundRecord_cca730) == 0x28, "SoundRecord_cca730 size");

// The free sound messages; deleting the pool deletes them.
struct MessagePool_cca730
{
    static constexpr std::size_t kRecords = 256;

    // Fills the pool.
    MessagePool_cca730() : head(nullptr)
    {
        for (std::size_t i = 0; i < kRecords; ++i) {
            SoundRecord_cca730* const record = new SoundRecord_cca730();
            if (record) {
                record->next = head;
                head = record;
            }
        }
    }

    // Takes the storage from the game's memory manager; may give none.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ~MessagePool_cca730()
    {
        SoundRecord_cca730* record = head;
        while (record) {
            head = head->next;
            delete record;
            record = head;
        }
    }

    SoundRecord_cca730* head;  // 00
};

class BSSoundMessage;

class SoundMessageList_cca730
{
public:
    // Starts with no queued messages.
    SoundMessageList_cca730() : head(nullptr), tail(nullptr) {}
    ~SoundMessageList_cca730();  // callee at 0xcd4c50, declared only

    // Takes the storage from the game's memory manager; may give none.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    bool Empty() const;  // callee at 0xcd34b0
    BSSoundMessage* RemoveHead();  // callee at 0xcd4d50
    void SwapContents(SoundMessageList_cca730& a_other);  // callee at 0xcd4e70

    BSSoundMessage* head;  // 00
    BSSoundMessage* tail;  // 08
};

class SoundMessageStack_cca730
{
public:
    // Starts empty.
    SoundMessageStack_cca730() : size(0), bottomless(false), top(nullptr), lastUpdateTime(0) {}

    // Takes the storage from the game's memory manager; may give none.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Push(BSSoundMessage*& a_message);  // callee at 0xcd50a0
    BSSoundMessage* Pop();  // callee at 0xcd5130
    ~SoundMessageStack_cca730();  // callee at 0xcd4fa0, declared only

    std::uint32_t size;  // 00
    bool bottomless;  // 04
    BSSoundMessage* top;  // 08
    std::uint32_t lastUpdateTime;  // 10
};

// What the four tables have in common. A new table has no entries; a_sentinel ends its chains.
struct TableBody_cca730
{
    explicit TableBody_cca730(const void* a_sentinel) : capacity(0), freeCount(0), goodCount(0), sentinel(a_sentinel), entries(nullptr) {}

    std::uint32_t unk00;  // 00
    std::uint32_t capacity;  // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t goodCount;  // 0C
    const void* sentinel;  // 10
    std::uint64_t unk18;  // 18
    void* entries;  // 20
};
static_assert(sizeof(TableBody_cca730) == 0x28, "TableBody_cca730 size");

// The table bodies; each destructor gives the entries and the storage back.
struct TableBody_cd2420 : public TableBody_cca730
{
    using TableBody_cca730::TableBody_cca730;
    ~TableBody_cd2420();  // callee at 0xcd2420, declared only
};

struct TableBody_cd24e0 : public TableBody_cca730
{
    using TableBody_cca730::TableBody_cca730;
    ~TableBody_cd24e0();  // callee at 0xcd24e0, declared only
};

struct TableBody_cd1a50 : public TableBody_cca730
{
    using TableBody_cca730::TableBody_cca730;

    // guess: destroys an entry's value.
    static void DestroyEntry_cd34f0(void* a_entry);  // callee at 0xcd34f0, declared only
    void Clear_cd1a50(void (*a_destroy)(void*), bool a_release);  // callee at 0xcd1a50, declared only

    ~TableBody_cd1a50() { Clear_cd1a50(&DestroyEntry_cd34f0, true); }
};

struct TableBody_cd25a0 : public TableBody_cca730
{
    using TableBody_cca730::TableBody_cca730;
    ~TableBody_cd25a0();  // callee at 0xcd25a0, declared only
};

// A hash table of the engine: a word that is not used here, then the table proper.
template <class Body>
struct SoundTable_cca730
{
    explicit SoundTable_cca730(const void* a_sentinel) : body(a_sentinel) {}

    std::uint64_t unk00;  // 00
    Body body;  // 08
};

struct SoundList_cd2320
{
    SoundList_cd2320() : head(nullptr) {}
    ~SoundList_cd2320();  // callee at 0xcd2320, declared only

    void* head;  // 00
};
static_assert(sizeof(SoundList_cd2320) == 0x8, "SoundList_cd2320 size");

// The three functions the game hands to the audio system.
struct BSAudioCallbacks_cca730
{
    BSAudioCallbacks_cca730() : unk00(nullptr), unk08(nullptr), unk10(nullptr) {}

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};

const BSFixedString& QEmptyString_17eed0();  // callee at 0x17eed0

// The settings the audio manager starts from. The full record is BSAudioInit in the merged BSAudioManager_ccb540.h.
struct BSAudioInit_cca730
{
    // Only the names and the callbacks get a value here; the audio system's start copies the caller's settings over all of it.
    BSAudioInit_cca730() : SystemName(QEmptyString_17eed0()) {}

    BSFixedString SystemName;  // 00
    std::uint8_t unk08[0x30];  // 08
    BSFixedString unk38;  // 38
    BSAudioCallbacks_cca730 Callbacks;  // 40
};
static_assert(sizeof(BSAudioInit_cca730) == 0x58, "BSAudioInit_cca730 size");

// guess: the platform side of the audio system.
class AudioService_cca730
{
public:
    virtual ~AudioService_cca730();  // 00
};

extern MessagePool_cca730* g_messagePool_3273928;

// Each word ends the chains of one of the manager's tables.
extern const std::uint32_t g_sentinel20cc308;
extern const std::uint32_t g_sentinel20cc304;
extern const std::uint32_t g_sentinel20cc300;
extern const std::uint32_t g_sentinel20cc2fc;

// A partial view of the audio manager.
class BSAudioManager_cca730
{
public:
    static void Shutdown();
    void DrainMessages();
    int DispatchMessage(BSSoundMessage* a_message);  // callee at 0xccdc90
    void FinishMessage(BSSoundMessage* a_message);  // callee at 0xccff00

    BSAudioManager_cca730();  // compared: 0xccd660

    ~BSAudioManager_cca730()
    {
        delete g_messagePool_3273928;
        for (std::uint32_t i = 0; i < 2; ++i) {
            delete messageQueues[i];
        }
        delete freeMessages;
        delete processedMessages;
    }

    std::uint32_t frontQueue;  // 000
    std::int32_t backQueue;  // 004
    SoundMessageList_cca730* messageQueues[2];  // 008
    SoundMessageStack_cca730* freeMessages;  // 018
    SoundMessageStack_cca730* processedMessages;  // 020
    SoundTable_cca730<TableBody_cd2420> activeSounds;  // 028
    SoundTable_cca730<TableBody_cd24e0> stateMap;  // 058
    SoundTable_cca730<TableBody_cd1a50> movingSounds;  // 088
    SoundTable_cca730<TableBody_cd25a0> objectOutputOverrides;  // 0B8
    SoundList_cd2320 audioCache;  // 0E8
    std::uint32_t audioCacheSize;  // 0F0
    std::uint32_t ownerThreadID;  // 0F4
    void* ownerThread;  // 0F8
    std::uint32_t unk100;  // 100
    std::uint32_t uiAudioHWThread;  // 104
    BSAudioInit_cca730 InitSettings;  // 108
    std::uint32_t uiAudioCacheSize;  // 160
    std::uint32_t uiMaxAudioCacheSize;  // 164
    std::uint32_t uiMaxSizeForCachedSound;  // 168
    std::uint32_t flags;  // 16C
    float fMasterVolume;  // 170
    std::uint32_t unk174;  // 174
    BSAudioCallbacks_cca730 AudioCallbacks;  // 178
};
static_assert(offsetof(BSAudioManager_cca730, audioCache) == 0xE8, "audioCache offset");
static_assert(offsetof(BSAudioManager_cca730, InitSettings) == 0x108, "InitSettings offset");
static_assert(sizeof(BSAudioManager_cca730) == 0x190, "BSAudioManager_cca730 size");

void StopAudio_cd6840();  // callee at 0xcd6840, declared only

extern BSAudioManager_cca730* g_audioManager_3273930;
extern AudioService_cca730* g_audioService_3273938;
