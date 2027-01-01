// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; run-time type information; merged units; the pinned image listing; the sources of the included headers).
// Code origin: written from the pinned image listing, except the bodies named under Adapted bodies
// Adapted bodies: Function6231f0, PrepareForSave627590, Function627620 and the lookup of SaveNameTable from the merged units of 0x6231f0, 0x627590, 0x627620 and 0x624840; PlayerCamera::QCameraEquals from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PlayerCamera.cpp:54 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ced1d0.cpp:157 (BGSSaveLoadManager::SaveGame, a shorter function with the same first steps; read before drafting; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, PlayerCharacter, PlayerCamera, VATS, BSFixedString, NiPointer, BSPointerHandle, BSTEventSource, BSWin32SaveDataSystemUtility, BGSSaveLoadGame, SkyrimVM, ActorState1, UIBlurManager, CRC32Calculator, BGSLoadGameBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared function uses and without most of their bases
// Save_Impl, a_outputStats, a_fileName, Thread, isRunnning, isBusy, haveTask, thread, unk120, unk130, VATSMode, ACTOR_LIFE_STATE, kDying, kDead, lifeState, actorState1, boolFlags, CameraStates, CameraState, kFirstPerson, kPCTransition, kAnimated, kTotal, currentState, cameraStates, QCameraEquals, a_cameraState, TESCameraState, ActorHandle, Actor, _ptr, SizeOf32, SendEvent, next, buffer, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sub_14058C2E0, SaveEntry, manualSaveCount, autoSaveCount, autoSaves, lastQuicksave, characterID, isModded, tickCount, HasFurnitureCameraStateNowOrQueued, FadeIn, Freeze, CompressData: CRASHLOGGER_PDB(59818@2026.10.24); as merged units name them
// BGSSaveLoadHeader, ReadSaveHeader: GUESS(low); as in the merged BGSSaveLoadHeader_61f310.h, whose file class has another name
// GenerateSaveFileName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSaveDataEvent, BSSystemEvent, RaceSexMenuEvent, NameChangedEvent, BSEventNotifyControl, ProcessEvent, a_event, a_eventSource, currentPlayerID, BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSTEventSink comes from the included header
// UI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bgs, saveload, Request, SaveOperationRequest: EXE_RTTI
// BSPathManager, NoOpPreviousValueFunctor, SetAtImpl, a_previousValue, SaveCategory, kUnk1, kAutoSave, kQuickSave, kUnk5, BGSSaveLoadFile, BGSSaveLoadManagerEvent, eventType, isFinished, CharacterKey, ShowAutoSaveNotice935aa0, QInstance, IOManager, SkyrimSpeechRecognition: GUESS(low); the names of merged units
// a_category: GUESS(low); CommonLibSSE-NG declares the first parameter of Save_Impl as a signed a_deviceID, but the function compares it with the kinds of saves; the kinds are a signed type here, as the parameter of Save_Impl in CommonLibSSE-NG is; the merged BGSSaveLoadManager_622390.h has them unsigned
// SaveNameTable, SaveNameMap, SaveJobKind, SaveJob, SaveDataList, RefrDispatcher, ItemStore2043d0, StartAndWait11f3a00, ReleaseAndWait11f3b30, Notify991a30, BeginSave, PrepareForSave627590, IsDyingOrDead, IsGettingOnOffMount, kGettingOnOffMountBit, kStateBit2, kFinishFile, Entry, Find, table, number, fileName, entries, sentinel, capacity, freeCount, goodCount, data, size, heap, bufferSize, name, job, file, handle, character, hash, entry, a_*, Function*, g_*, unk*, Unk_*, kUnk0, kUnk4: GUESS(low)
// ActorState, Character, IMovementState, TESObjectREFR: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// BSAnimationGraphEvent, BSTransformDeltaEvent, LOADED_REF_DATA, TESObjectCELL, bhkCharacterMoveFinishEvent, actorState2, loadedData, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner, BSHandleRefObject, IAnimationGraphManagerHolder, IMovementInterface, IPostAnimationChannelUpdateFunctor, MagicTarget, OBJ_REFR, TESForm: from the included headers, labelled there
// GetSaveDataSystemUtility, BSFixedString::operator=, Function5503f0: GUESS(low); the names that most units of main give these callees
// Function159b3b0, Function159b420, Function159ab20, Function8fc100, Function1169700, Functiona66a40, Functiona66a90, Function9e1ac0, Function98cad0, Function98cae0, Functionfc7090, Functionfc70d0, Function204dd0, Function6170c0, Function618260, Function619400, Function61e9e0, Function61fd90, Function622390, Function629e70: GUESS(low); neutral names of callees
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "bscore/BSSpinLock.h"
#include "bscore/BSStaticStringT_2fc9e0.h"
#include "bscore/BSThread.h"
#include "bscore/BSScrapArray.h"
#include "bscore/MemoryManager.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim/ai/movement/IMovementInterface.h"
#include "skyrim_shared/actors/ActorValueOwner_675110.h"
#include "skyrim_shared/actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;
class TESObjectCELL;

// A pooled text.
class BSFixedString
{
public:
    // Starts without a text.
    BSFixedString() : _data(nullptr) {}
    BSFixedString(const char* a_string);                   // callee at 0xeb0f90
    BSFixedString(const BSFixedString& a_rhs);             // callee at 0xeb1090
    ~BSFixedString();                                      // callee at 0xeb1100
    BSFixedString& operator=(const BSFixedString& a_rhs);  // callee at 0xeb11e0
    BSFixedString& operator=(BSFixedString&& a_rhs);       // callee at 0xeb1250
    bool operator!=(const char* a_rhs) const;              // callee at 0xeb12c0

    const char* _data;  // 00
};

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// Stands for a caller that does not ask for the value an insertion replaces.
struct NoOpPreviousValueFunctor
{
};

// The table inside the map below.
class SaveNameTable
{
public:
    struct Entry
    {
        std::uint32_t number;    // 00
        BSFixedString fileName;  // 08
        Entry*        next;      // 10, null while the place is free
    };

    // Copies out the name kept under a number; false when there is none.
    bool Find(const std::uint32_t& a_key, BSFixedString& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->number == a_key) {
                        a_value = entry->fileName;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    // Keeps a name under a number, in place of the one before.
    bool SetAtImpl(const std::uint32_t& a_key, const BSFixedString& a_value, const NoOpPreviousValueFunctor& a_previousValue);  // callee at 0x62b200

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t goodCount;  // 0C
    const Entry*  sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(sizeof(SaveNameTable) == 0x28, "SaveNameTable size");

// Names of saves by their number.
class SaveNameMap
{
public:
    std::uint64_t unk00;  // 00
    SaveNameTable table;  // 08
};

// What kind of save is made.
enum class SaveCategory : std::int32_t
{
    kUnk1 = 1,
    kAutoSave = 3,
    kQuickSave = 4,
    kUnk5 = 5
};

// What the save utility is told about the kind of a save.
enum class SaveJobKind : std::uint16_t
{
    kUnk0 = 0,
    kAutoSave = 1,
    kQuickSave = 2,
    kUnk4 = 4
};

// An open save file. Partial view.
class BGSSaveLoadFile
{
public:
    virtual ~BGSSaveLoadFile();  // 00

    void CompressData();  // callee at 0x159b530

    std::uint8_t  unk008[0xBBC];  // 008
    std::uint32_t unkBC4;         // BC4
    std::uint16_t unkBC8;         // BC8
};
static_assert(offsetof(BGSSaveLoadFile, unkBC4) == 0xBC4, "BGSSaveLoadFile::unkBC4 offset");

// Describes a job of the save utility.
class SaveJob
{
public:
    SaveJob& Function159b3b0(std::uint16_t a_operation, SaveJobKind a_kind, BSFixedString* a_oldName);  // callee at 0x159b3b0
    void     Function159b420(std::uint32_t a_value);                                                  // callee at 0x159b420

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A buffer that holds the start of a save.
class BGSLoadGameBuffer
{
public:
    BGSLoadGameBuffer();           // callee at 0x637820
    virtual ~BGSLoadGameBuffer();  // 00, callee at 0x637850

    void*         buffer;          // 08
    void*         heap;            // 10
    std::uint32_t bufferSize;      // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};

// The start of a save file. Partial view.
class BGSSaveLoadHeader
{
public:
    static bool ReadSaveHeader(BGSSaveLoadFile* a_file, BGSLoadGameBuffer* a_buffer);  // callee at 0x61f310
};

// Reads and writes the save files. Partial view.
class BSWin32SaveDataSystemUtility
{
public:
    virtual ~BSWin32SaveDataSystemUtility();  // 00
    virtual void Unk_01();                    // 01
    virtual void Unk_02();                    // 02
    virtual void Unk_03();                    // 03
    virtual void Unk_04();                    // 04
    virtual void Unk_05();                    // 05
    virtual void Unk_06();                    // 06
    virtual void Unk_07();                    // 07
    virtual void Unk_08();                    // 08
    virtual void Unk_09();                    // 09
    virtual void Unk_0A();                    // 0A
    virtual void Unk_0B();                    // 0B
    virtual void Unk_0C();                    // 0C
    // guess: writes the file out.
    virtual void Unk_0D(std::unique_ptr<BGSSaveLoadFile>& a_file, SaveJob& a_job, const void* a_header, std::size_t a_headerSize);  // 0D

    bool Function159ab20();  // callee at 0x159ab20
};
BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();  // callee at 0x159a8d0

namespace bgs
{
    namespace saveload
    {
        // A queued save or load job.
        class Request : public BSIntrusiveRefCounted
        {
        public:
            // Requests are allocated from the game heap.
            static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

            Request(std::uint32_t a_flags, std::uint32_t a_arg2);  // callee at 0x632b30
            virtual ~Request();                                    // 00

            std::uint32_t unk0C;  // 0C
            std::uint32_t unk10;  // 10
        };

        // The job that writes out a finished save.
        class SaveOperationRequest : public Request
        {
        public:
            static constexpr std::uint32_t kFinishFile = 0x40000001;

            // Takes the file over.
            SaveOperationRequest(BGSSaveLoadFile* a_file, const SaveJob& a_job) : Request(kFinishFile, 1), job(a_job), file(a_file) {}
            ~SaveOperationRequest() override;  // 00

            BSStaticStringT<260> name;  // 018
            SaveJob              job;   // 130
            BGSSaveLoadFile*     file;  // 148
        };
        static_assert(sizeof(SaveOperationRequest) == 0x150, "the size the image allocates");
    }
}

class TESCameraState;

struct CameraStates
{
    enum CameraState : std::uint32_t
    {
        kFirstPerson = 0,
        kPCTransition = 6,
        kAnimated = 8,
        kTotal = 13
    };
};

// The player's camera. Partial view.
class PlayerCamera
{
public:
    // Whether the camera is in one of its own states.
    bool QCameraEquals(CameraStates::CameraState a_cameraState) const { return currentState == cameraStates[a_cameraState]; }

    bool HasFurnitureCameraStateNowOrQueued() const;  // callee at 0x8f9500
    void Function8fc100(std::uint32_t a_value);       // callee at 0x8fc100

    std::uint64_t   unk00[5];                            // 00
    TESCameraState* currentState;                        // 28
    std::uint64_t   unk30[0x11];                         // 30
    TESCameraState* cameraStates[CameraStates::kTotal];  // B8
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kDying = 1,
    kDead = 2
};

// The first word of an actor's state. Partial view.
struct ActorState1
{
    std::uint32_t    unk00 : 21;     // 0:00
    ACTOR_LIFE_STATE lifeState : 4;  // 0:21
    std::uint32_t    unk25 : 7;      // 0:25
};

// A placed object. Partial view: its own slots are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// What an actor is doing, in two words of bits. Partial views, without their own slots.
struct IMovementState : public IMovementInterface
{
};

class ActorState : public IMovementState
{
public:
    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// A person or a creature. Partial view.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    std::uint8_t  unkE8[0x11C];  // 0E8
    std::uint32_t boolFlags;     // 204
};
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

// A person. Partial view.
class Character : public Actor
{
};

// The player. Partial view.
class PlayerCharacter : public Character
{
public:
    static constexpr std::uint32_t kGettingOnOffMountBit = 3;

    // Whether the player is dying or dead.
    bool IsDyingOrDead() const
    {
        return actorState1.lifeState == ACTOR_LIFE_STATE::kDying || actorState1.lifeState == ACTOR_LIFE_STATE::kDead;
    }

    // Whether the player is getting on or off a mount.
    bool IsGettingOnOffMount() const { return ((boolFlags >> kGettingOnOffMountBit) & 1) != 0; }

    void FadeIn();  // callee at 0x691a10

    std::uint8_t  unk208[0x90A];  // 208
    std::uint8_t  unkB12;         // B12
};
static_assert(offsetof(PlayerCharacter, unkB12) == 0xB12, "PlayerCharacter::unkB12 offset");

// Shares an object that counts its holders. Partial view: copying and releasing are left out.
template <class T>
class NiPointer
{
public:
    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

class Actor;

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

using ActorHandle = BSPointerHandle<Actor>;

// Partial view.
class VATS
{
public:
    std::uint64_t unk00[4];  // 00
    std::int32_t  VATSMode;  // 20
};

class RefrDispatcher
{
public:
    bool Function5503f0(const ActorHandle& a_handle);  // callee at 0x5503f0
};

class UI
{
public:
    bool Function1169700();  // callee at 0x1169700
};

class SkyrimSpeechRecognition
{
public:
    bool Functiona66a40();             // callee at 0xa66a40
    void Functiona66a90(bool a_pause);  // callee at 0xa66a90
};

class SkyrimVM
{
public:
    void Freeze();          // callee at 0x9e19e0
    void Function9e1ac0();  // callee at 0x9e1ac0
};

class UIBlurManager
{
public:
    void Function98cad0();  // callee at 0x98cad0
    void Function98cae0();  // callee at 0x98cae0
};

class BSPathManager
{
public:
    static BSPathManager* QInstance();  // callee at 0x4d45c0
};

void StartAndWait11f3a00(BSPathManager* a_pathManager);    // callee at 0x11f3a00
bool ReleaseAndWait11f3b30(BSPathManager* a_pathManager);  // callee at 0x11f3b30

class IOManager
{
public:
    void Functionfc7090();  // callee at 0xfc7090
    void Functionfc70d0();  // callee at 0xfc70d0
};

class ItemStore2043d0
{
public:
    void Function204dd0();  // callee at 0x204dd0
};

// A list the game cuts back to a length it had before.
class SaveDataList
{
public:
    void Function61fd90(std::uint32_t a_size);  // callee at 0x61fd90

    void*         data;      // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
};

std::uint32_t Function61e9e0(BGSSaveLoadFile* a_file);  // callee at 0x61e9e0

// Saves and loads the state of the world. Partial view.
class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kStateBit2 = 1 << 2;

    void Function6170c0();                         // callee at 0x6170c0
    void Function618260(BGSSaveLoadFile* a_file);  // callee at 0x618260
    void Function619400(BGSSaveLoadFile* a_file);  // callee at 0x619400

    // guess: writes the start of a save and returns its length.
    std::uint32_t BeginSave(BGSSaveLoadFile* a_file)
    {
        flags |= kStateBit2;
        return Function61e9e0(a_file);
    }

    std::uint64_t unk000[0x60];  // 000
    SaveDataList  unk300;        // 300
    std::uint64_t unk318[5];     // 318
    std::uint32_t flags;         // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");

void ShowAutoSaveNotice935aa0();                                                // callee at 0x935aa0
void Notify991a30(const char* a_text, const char* a_sound, bool a_cancelOld);  // callee at 0x991a30

// Tells the listeners what the manager is doing.
struct BGSSaveLoadManagerEvent
{
    std::uint8_t eventType;   // 00
    bool         isFinished;  // 01
};

// Hands each event of one type to its sinks. Partial view.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event& a_event);  // callee at 0x62f290

    std::uint64_t unk00[11];  // 00
};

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
    // The thread that works through the requests handed to it. Partial view.
    class Thread : public BSThread
    {
    public:
        void sub_14058C2E0(BSTSmartPointer<bgs::saveload::Request>* a_request);  // callee at 0x62a160

        bool          isRunnning;  // 50
        bool          isBusy;      // 51
        void*         haveTask;    // 58
        std::uint64_t unk60[0xC];  // 60; the requests that wait
    };

    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        std::uint32_t characterID;  // 00
        std::uint32_t isModded;     // 04
    };

    // What is kept for one character. Partial view.
    struct SaveEntry
    {
        CharacterKey  character;          // 00
        std::uint32_t manualSaveCount;    // 08
        std::uint32_t autoSaveCount;      // 0C
        SaveNameMap   autoSaves;  // 10
        BSFixedString lastQuicksave;  // 40
    };

    ~BGSSaveLoadManager() override;

    BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const RaceSexMenuEvent::NameChangedEvent* a_event, BSTEventSource<RaceSexMenuEvent::NameChangedEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_eventSource) override;

    bool Save_Impl(SaveCategory a_category, std::uint32_t a_outputStats, const char* a_fileName);  // compared: 0x6227f0

    SaveEntry*                       Function629e70(const CharacterKey& a_key);                                                       // callee at 0x629e70
    void                             GenerateSaveFileName(char* a_name, SaveCategory a_category);                                   // callee at 0x623da0
    std::unique_ptr<BGSSaveLoadFile> Function622390(const char* a_name, bool a_write, SaveCategory a_category);                     // callee at 0x622390

    // Whether the game may be saved now.
    bool Function6231f0(SaveCategory a_category);

    // Tells the listeners and stops what must not run while the game is saved.
    void PrepareForSave627590();

    // Lets everything run again that was stopped for the save.
    static void Function627620();

    std::uint64_t unk070[0xC];      // 070
    CharacterKey  currentPlayerID;  // 0D0
    std::uint64_t unk0D8[9];        // 0D8
    bool          unk120;           // 120
    bool          unk121;           // 121
    std::uint64_t tickCount;        // 128
    bool          unk130;           // 130
    std::uint64_t unk138[0x38];     // 138
    Thread        thread;           // 2F8
};
static_assert(offsetof(BGSSaveLoadManager, currentPlayerID) == 0xD0, "BGSSaveLoadManager::currentPlayerID offset");
static_assert(offsetof(BGSSaveLoadManager, unk121) == 0x121, "BGSSaveLoadManager::unk121 offset");
static_assert(offsetof(BGSSaveLoadManager, unk130) == 0x130, "BGSSaveLoadManager::unk130 offset");
static_assert(offsetof(BGSSaveLoadManager, thread) == 0x2F8, "BGSSaveLoadManager::thread offset");

extern NiPointer<PlayerCharacter> g_player3230778;            // data at 0x3230778
extern VATS*                    g_vats31a5720;                // data at 0x31a5720
extern const ActorHandle    g_playerHandle3230774;        // data at 0x3230774
extern RefrDispatcher*          g_refrDispatcher31df410;      // data at 0x31df410
extern PlayerCamera*            g_playerCamera31a5478;        // data at 0x31a5478
extern UI*                      g_ui219e5c0;                  // data at 0x219e5c0
extern BGSSaveLoadGame*         g_saveLoadGame3223e18;        // data at 0x3223e18
extern SkyrimSpeechRecognition* g_speechRecognition32113e8;   // data at 0x32113e8
extern bool                     g_savePending3223e6c;         // data at 0x3223e6c
extern SkyrimVM*                g_skyrimVM21a36e0;            // data at 0x21a36e0
extern UIBlurManager*           g_uiBlurManager3230018;       // data at 0x3230018
extern IOManager*               g_ioManager331f570;           // data at 0x331f570
extern ItemStore2043d0*         g_itemStore219e5b8;           // data at 0x219e5b8
extern std::uint16_t            g_unk20b5590;                 // data at 0x20b5590
extern std::uint32_t            g_defaultCount20b5530;        // data at 0x20b5530, how many automatic saves are kept
extern bool                     g_flag20b6178;                // data at 0x20b6178
extern const char*              g_text20ac470;                // data at 0x20ac470

inline bool BGSSaveLoadManager::Function6231f0(SaveCategory)
{
    if (!GetSaveDataSystemUtility()->Function159ab20() || !unk130) {
        return false;
    }
    if (g_player3230778 && (g_player3230778->IsDyingOrDead() || (g_player3230778->unkB12 & 1) != 0)) {
        return false;
    }
    // NOTE: original reads the mount flag without the null test made above.
    if (g_vats31a5720->VATSMode != 0 || g_player3230778->IsGettingOnOffMount()) {
        return false;
    }
    const ActorHandle handle = g_playerHandle3230774;
    if (g_refrDispatcher31df410->Function5503f0(handle)) {
        return false;
    }
    if (g_playerCamera31a5478->QCameraEquals(CameraStates::kAnimated) || g_playerCamera31a5478->HasFurnitureCameraStateNowOrQueued() ||
        g_playerCamera31a5478->QCameraEquals(CameraStates::kPCTransition)) {
        return false;
    }
    return g_ui219e5c0->Function1169700();
}

inline void BGSSaveLoadManager::PrepareForSave627590()
{
    SendEvent(BGSSaveLoadManagerEvent{ 1, false });
    if (!g_speechRecognition32113e8->Functiona66a40()) {
        g_speechRecognition32113e8->Functiona66a90(true);
        g_savePending3223e6c = true;
    }
    g_skyrimVM21a36e0->Freeze();
    g_uiBlurManager3230018->Function98cad0();
    StartAndWait11f3a00(BSPathManager::QInstance());
    g_ioManager331f570->Functionfc7090();
    g_itemStore219e5b8->Function204dd0();
}

inline void BGSSaveLoadManager::Function627620()
{
    g_ioManager331f570->Functionfc70d0();
    ReleaseAndWait11f3b30(BSPathManager::QInstance());
    g_uiBlurManager3230018->Function98cae0();
    g_skyrimVM21a36e0->Function9e1ac0();
    if (g_savePending3223e6c) {
        g_speechRecognition32113e8->Functiona66a90(false);
        g_savePending3223e6c = false;
    }
}
