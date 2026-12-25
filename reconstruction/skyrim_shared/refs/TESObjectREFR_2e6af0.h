// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing; only the voice sound part follows the cited sibling, whose version of the function does much more.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_7_f2.cpp:319
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/interface/listbox.h:88 (BSSoundHandle::operator=; read after drafting, nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56903 resembles BSSoundHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Partial views: only the members the compared function uses are declared.
// Adapted bodies: AutoMemContext follows the merged bsscript/SkyrimVM_9d92a0.h; VoicePath follows PathBuffer in the merged skyrim_shared/audio/BGSSoundDescriptorForm_559970.cpp; BSSoundHandle::operator= is the same as in the merged skyrim_shared/extradata/ExtraSayToTopicInfo_186e70.h.
// TESForm, TESForm::formID, TESObjectREFR, TESObjectREFR::UpdateInDialogue, TESObjectREFR::UpdateSoundCallBack, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::Get3D2, OBJ_REFR::location, loadedData, extraList, LOADED_REF_DATA, data3D, a_response, a_unused: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image passes nothing to UpdateSoundCallBack
// NiPoint3, NiAVObject, DialogueResponse, voice, voiceSound, BGSSoundDescriptorForm, BSFixedString, BGSSoundOutput, BSISoundOutputModel, TESTopic, TESTopicInfo, parentTopic, DialogueItem, MenuTopicManager, currentTopicInfo, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, BaseExtraList::data, BaseExtraList::presence, BSReadWriteLock::_writerThread (writerThread here), BSReadWriteLock::_lock (lockCount here), BSExtraData, ExtraSayToTopicInfo, voicePaused, subtitleSpeechDelay, ExtraSayToTopicInfo::sound, BSSoundHandle, kInvalidID, soundID, assumeSuccess, state, BSAudioManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::SetPosition, BSSoundHandle::SetObjectToFollow, BSSoundHandle::Play, BSSoundHandle::SetOutputModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudioManager::BuildSoundDataFromFile, MenuTopicManager::EndDialogue, ResourceID, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24); ResourceID is BSResource::ID
// ExtraSayToTopicInfo::GetItem, Function1692e0, Function16e0c0, Function300c30, Function300c60, Function3ef230, Function3f2930, Function5ec770, Functionccb0e0, Functioncc9f60, GetAudioManagercca610, FormatPathecdeb0, Lookup154440: GUESS(low); mostly the names of merged units
// g_menuTopicManager31df408, g_player3230778, g_memoryContext_tls_0x768, g_voiceFolderPrefix1806250: GUESS(low)
// g_cachedReference_tls_0x5F8, g_cachedObject_tls_0x5F0, GetCached3D: GUESS(low); the per-thread slots TESObjectREFR::Get3D2 reads in the merged skyrim_shared/refs/TESObjectREFR.cpp
// VoicePath, chars, text, kPathBufferSize, a_* not named above, unkNN, SlotNN, previous: GUESS(low)
// MenuTopicManager::unkB3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSoundDescriptorForm;
class BGSSoundOutput;
class DialogueItem;
class ExtraSayToTopicInfo;
class NiAVObject;
class PlayerCharacter;
class TESObjectREFR;

extern __declspec(thread) std::uint32_t  g_memoryContext_tls_0x768;
extern __declspec(thread) TESObjectREFR* g_cachedReference_tls_0x5F8;
extern __declspec(thread) NiAVObject*    g_cachedObject_tls_0x5F0;

// Sets the memory context of the thread for a scope.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : previous(g_memoryContext_tls_0x768) { g_memoryContext_tls_0x768 = a_context; }
    ~AutoMemContext() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESForm
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSSoundDescriptorForm : public TESForm
{
};

class BSISoundOutputModel
{
public:
    virtual ~BSISoundOutputModel();  // 00
};

class BGSSoundOutput : public TESForm, public BSISoundOutputModel
{
};

struct BSSoundHandle
{
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    BSSoundHandle() : soundID(kInvalidID), assumeSuccess(false), state(0) {}

    // Copies the three members.
    BSSoundHandle& operator=(const BSSoundHandle& a_right)
    {
        soundID = a_right.soundID;
        assumeSuccess = a_right.assumeSuccess;
        state = a_right.state;
        return *this;
    }

    bool SetPosition(float a_x, float a_y, float a_z);         // callee at 0xcc99c0
    void SetObjectToFollow(NiAVObject* a_object);              // callee at 0xcc9bb0
    void SetOutputModel(const BSISoundOutputModel* a_model);   // callee at 0xcc97e0
    void Functioncc9f60(std::uint32_t a_flags);                // callee at 0xcc9f60
    bool Play();                                               // callee at 0xcc95d0

    std::uint32_t soundID;        // 0
    bool          assumeSuccess;  // 4
    std::uint32_t state;          // 8
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// The three words that name a file in the resource system.
struct ResourceID
{
    explicit ResourceID(const char* a_path);  // callee at 0xed3e80

    std::uint32_t file;  // 0
    std::uint32_t ext;   // 4
    std::uint32_t dir;   // 8
};

class BSAudioManager
{
public:
    void Functionccb0e0(BSSoundHandle& a_handle, std::uint32_t a_formID, std::uint32_t a_flags);  // callee at 0xccb0e0
    void BuildSoundDataFromFile(BSSoundHandle& a_handle, const ResourceID& a_file, std::uint32_t a_flags, std::uint32_t a_priority, const char* a_name);  // callee at 0xccb170
};

BSAudioManager* GetAudioManagercca610();                // callee at 0xcca610
BGSSoundOutput* Lookup154440(std::uint32_t a_entryId);  // callee at 0x154440

constexpr std::uint32_t kPathBufferSize = 0x104;

extern const char g_voiceFolderPrefix1806250[];  // rva: 0x1806250

// Writes the name behind the folder prefix into the buffer and returns the start of the path.
const char* FormatPathecdeb0(char* a_out, std::uint32_t a_size, const char* a_name, const char* a_prefix);  // callee at 0xecdeb0

// The path of a voice file, built in place.
struct VoicePath
{
    explicit VoicePath(const char* a_name) { text = FormatPathecdeb0(chars, kPathBufferSize, a_name, g_voiceFolderPrefix1806250); }

    char        chars[kPathBufferSize];  // 000
    const char* text;                    // 108
};
static_assert(offsetof(VoicePath, text) == 0x108, "VoicePath::text offset");

class BSFixedString
{
public:
    const char* data;  // 00
};

class DialogueResponse
{
public:
    std::uint8_t            unk00[0x18];  // 00
    BSFixedString           voice;        // 18
    std::uint8_t            unk20[0x10];  // 20
    BGSSoundDescriptorForm* voiceSound;   // 30
};
static_assert(offsetof(DialogueResponse, voiceSound) == 0x30, "DialogueResponse::voiceSound offset");

class TESTopic
{
public:
    DialogueItem* Function3ef230(TESObjectREFR* a_speaker, PlayerCharacter* a_target, bool a_unk04, void* a_unk05, void* a_unk06);  // callee at 0x3ef230
};

class TESTopicInfo
{
public:
    BGSSoundOutput* Function3f2930() const;  // callee at 0x3f2930

    std::uint8_t unk00[0x20];  // 00
    TESTopic*    parentTopic;  // 20
};

class DialogueItem
{
public:
    bool Function5ec770();  // callee at 0x5ec770
};

class ExtraSayToTopicInfo
{
public:
    DialogueItem* GetItem() const;  // callee at 0x186f90

    std::uint8_t  unk00[0x18];          // 00
    bool          voicePaused;          // 18
    float         subtitleSpeechDelay;  // 1C
    std::uint8_t  unk20[0x8];           // 20
    BSSoundHandle sound;                // 28
};
static_assert(offsetof(ExtraSayToTopicInfo, sound) == 0x28, "ExtraSayToTopicInfo::sound offset");

class BSExtraData;

class ExtraDataList
{
public:
    ExtraSayToTopicInfo* Function1692e0();  // callee at 0x1692e0
    void*                Function16e0c0();  // callee at 0x16e0c0

    std::uint8_t   unk00[0x8];    // 00
    BSExtraData*   data;          // 08
    std::uint8_t*  presence;      // 10, one bit for each kind of extra data
    std::uint32_t  writerThread;  // 18
    std::uint32_t  lockCount;     // 1C
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class MenuTopicManager
{
public:
    void EndDialogue(TESObjectREFR* a_reference, bool a_unk02);  // callee at 0x5f0ad0

    std::uint8_t  unk00[0x70];       // 00
    TESTopicInfo* currentTopicInfo;  // 70
    std::uint8_t  unk78[0x3B];       // 78
    bool          unkB3;             // B3
};
static_assert(offsetof(MenuTopicManager, currentTopicInfo) == 0x70, "MenuTopicManager::currentTopicInfo offset");
static_assert(offsetof(MenuTopicManager, unkB3) == 0xB3, "MenuTopicManager::unkB3 offset");

extern MenuTopicManager* g_menuTopicManager31df408;
extern PlayerCharacter*  g_player3230778;

struct LOADED_REF_DATA
{
    std::uint8_t unk00[0x68];  // 00
    NiAVObject*  data3D;       // 68
};

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void UpdateSoundCallBack();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C, compared: 0x2e6af0
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    void Function300c60(TESTopic* a_topic);     // callee at 0x300c60
    void Function300c30(DialogueItem* a_item);  // callee at 0x300c30

    // The model of the reference, from the thread's one-entry cache when it is this one.
    NiAVObject* GetCached3D() const
    {
        NiAVObject* object = nullptr;
        if (this == g_cachedReference_tls_0x5F8) {
            object = g_cachedObject_tls_0x5F0;
        } else if (loadedData) {
            object = loadedData->data3D;
        }
        return object;
    }

    std::uint8_t     unk20[0x34];  // 20
    NiPoint3         location;     // 54
    std::uint8_t     unk60[0x8];   // 60
    LOADED_REF_DATA* loadedData;   // 68
    ExtraDataList    extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
