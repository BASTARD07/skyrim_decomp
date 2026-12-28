// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling declarations through merged units; the image's setting names; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Adapted bodies: GetSmartPointer for actors, HandleEntry_672e30::IsCurrent and NiPointer_672e30::operator= from the merged unit skyrim_shared/refs/BSPointerHandle_2676c0.cpp and its header; HandlePointer_672e30 after ActorPointer_743ef0 of the merged unit skyrim_shared/actors/Actor_743ef0.h; CompareState672e30 from the merged unit skyrim_shared/conditions/ConditionFunctions_33dcf0.h; BGSDefaultObjectManager_672e30::GetObject from the merged unit bsscript/Actor_675110.h
// operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetDialogueWithPlayer, MenuTopicManager_672e30, BeginDialogueWithPlayer, GetSpeaker, IsOnFlyingMount, DispelAlteredStates, StopMovement6a61f0, InterruptCast6d6690: CRASHLOGGER_PDB(59818@2026.10.24); some with the address appended
// MustExitToTalk, SetTalkingToPlayer, GetLastGreeting, SetLastGreeting, GetGreetingTimer, SetGreetingTimer, GetExclusiveTimer, SetExclusiveTimer, SetDialogueHeadtrackTarget, SetSoundCategory, CheckforNewPackage, GetTopicInfoForPlayerGreeting2e01b0: GUESS(low); named as in merged units
// fAIExclusiveGreetingTimer20a0020, fAIGreetingTimer209fff0, fAIInDialogueModewithPlayerTimer20a0308: OBSERVED; the setting's own name in the pinned image, with the address appended
// t_memoryContext672e30_tls_0x768, MemoryContextScope_672e30, kDialogueContext, saved: GUESS(low); a value kept per thread, as in merged units
// HandleEntry_672e30, kAgeMask, kInUseBit, kIndexMask, kIndexShift, IsCurrent, g_handleTable21a4280, CompareState672e30: GUESS(low); as in the merged units above
// Function98e450, Function756b80, Function755cb0, Function6f4b40, Function702600, Function562710, Function3efe60, Function6f35b0, Function6f35d0, Function6f6ba0, Function6fe850, Function67ded0, Function1e5f10, GetOccupiedFurniture725300, GetMount6d3120: GUESS(low); callees named by address or by their use here
// HandlePointer_672e30, OnDialogueStart50, IsAlarmPackage, IsVoiceActive, IsExclusive, AreBothHello, SetBoolBit, TestBit672e30, kVoiceBits, kNoArchetype, kDialogueVoiceCategory, kObjectCount, kAlarmedBit, kUnk12: GUESS(low); descriptive names for observed values and tests
// g_player3230778, g_menuTopicManager31df408, g_storyTeller21a36e8: GUESS(low); as in merged units
// handle, other, object, value, bit, data, infoFlags, category, SlotNN, unkNN, remaining parameters: GUESS(low); fields, unknown ranges and roles
// ActorHandle_672e30, ActorProcess_672e30, Actor_672e30, BGSDefaultObjectManager_672e30, BGSDialogueBranch_672e30, BGSScene_672e30, BGSSoundCategory_672e30, BGSStoryTeller_672e30, BSHandleRefObject_672e30, BSISoundCategory_672e30, BSSoundHandle_672e30, BSTSmartPointer_672e30, CombatController_672e30, MovementControllerNPC_672e30, NiAVObject_672e30, NiPointer_672e30, ObjectRefHandle_672e30, PlayerCharacter_672e30, Setting_672e30, TESBoundObject_672e30, TESForm_672e30, TESFullName_672e30, TESFurniture_672e30, TESObjectREFR_672e30, TESPackage_672e30, TESTopicInfo_672e30, TESTopic_672e30, DecRef, DecRefCount, DeleteThis, GetSmartPointer, IncRef, IncRefCount, kMaskRefCount, ptr, refCount, Get3D2, GetBaseObject, GetCurrentScene, GetExclusiveBranch, GetFloat, GetObject, GetSingleton1c8530, GetSitSleepState, InitiateGetUpPackage, IsOnMount, IsValid, PauseCurrentDialogue, assumeSuccess, objectInit, objects, soundID, state, PackageType_672e30, SitSleepState_672e30, boolBits, combatController, currentProcess, emotionType, emotionValue, kAlarm, kHello, kNormal, kSitting, kSleeping, movementController, objectReference, packType, package, parentTopic, sitSleepState, subtype, voiceTimer, ActorAction_672e30, DialogueType_672e30, EvaluateProgressionFlag, GetRunningQuestTopicInfo, kMiscDialogue, kPlayerDialogue: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor_672e30;
class BGSDialogueBranch_672e30;
class NiAVObject_672e30;
class PlayerCharacter_672e30;
class TESObjectREFR_672e30;
class TESTopicInfo_672e30;

// The current allocation context of this thread (guess).
extern thread_local std::uint32_t t_memoryContext672e30_tls_0x768;

constexpr std::uint32_t kDialogueContext = 0x75;

// Sets the allocation context and puts the old one back at the end of the scope.
class MemoryContextScope_672e30
{
public:
    explicit MemoryContextScope_672e30(std::uint32_t context) : saved(t_memoryContext672e30_tls_0x768)
    {
        t_memoryContext672e30_tls_0x768 = context;
    }
    ~MemoryContextScope_672e30() { t_memoryContext672e30_tls_0x768 = saved; }

private:
    std::uint32_t saved;
};

// Reads one bit of a flag word.
template <class T>
inline bool TestBit672e30(T value, std::uint32_t bit)
{
    return ((value >> bit) & 1) != 0;
}

struct Setting_672e30
{
    // The setting's value read as a float.
    float GetFloat() const { return data; }

    std::uint64_t unk00;  // 00
    float         data;   // 08
};

class BSHandleRefObject_672e30
{
public:
    static constexpr std::uint32_t kMaskRefCount = 0x3FF;

    virtual ~BSHandleRefObject_672e30();  // 00
    virtual void DeleteThis();            // 01

    // The count is shared across threads, so it is changed by interlocked operations.
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // atomic: the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kMaskRefCount) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject_672e30) == 0x10, "BSHandleRefObject size");

template <class T>
class NiPointer_672e30;

struct ActorHandle_672e30
{
    ActorHandle_672e30();

    std::uint32_t handle;  // 00
};

struct ObjectRefHandle_672e30
{
    ObjectRefHandle_672e30();

    std::uint32_t handle;  // 00
};

bool GetSmartPointer(const ObjectRefHandle_672e30& handle, NiPointer_672e30<TESObjectREFR_672e30>& object);  // callee at 0x17ed00
bool GetSmartPointer(const ActorHandle_672e30& handle, NiPointer_672e30<Actor_672e30>& object);              // callee at 0x2676c0, body below

// One slot of the table behind the handles.
struct HandleEntry_672e30
{
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1u << 26;

    // Whether the slot is in use and still has the age that a handle to it carries.
    bool IsCurrent(std::uint32_t age) const { return (flags & kInUseBit) != 0 && (flags & kAgeMask) == age; }

    std::uint32_t             flags;  // 00
    std::uint32_t             unk04;  // 04
    BSHandleRefObject_672e30* ptr;    // 08
};
static_assert(sizeof(HandleEntry_672e30) == 0x10, "HandleEntry size");

extern HandleEntry_672e30 g_handleTable21a4280[];  // data at 0x21a4280

template <class T>
class NiPointer_672e30
{
public:
    ~NiPointer_672e30()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer_672e30() : ptr(nullptr) {}
    // Takes the new reference before it drops the old one.
    NiPointer_672e30& operator=(T* object)
    {
        if (ptr != object) {
            T* const old = ptr;
            if (object) {
                object->IncRefCount();
            }
            ptr = object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const { return ptr != nullptr; }
    T*       operator->() const { return ptr; }

private:
    T* ptr;  // 00
};

// Holds the object that a handle names, for as long as the pointer lives.
template <class T>
class HandlePointer_672e30 : public NiPointer_672e30<T>
{
public:
    template <class Handle>
    explicit HandlePointer_672e30(const Handle& handle)
    {
        GetSmartPointer(handle, *this);
    }
};

// Intrusive pointer to an object that counts its own uses.
template <class T>
class BSTSmartPointer_672e30
{
public:
    BSTSmartPointer_672e30(const BSTSmartPointer_672e30& other) : ptr(other.ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }
    ~BSTSmartPointer_672e30()
    {
        if (ptr && ptr->DecRef() == 0) {
            delete ptr;
        }
    }

    explicit operator bool() const { return ptr != nullptr; }
    T*       operator->() const { return ptr; }

private:
    T* ptr;  // 00
};


// Partial view: the movement controller that is told when a dialogue starts.
class MovementControllerNPC_672e30
{
public:
    virtual ~MovementControllerNPC_672e30();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void OnDialogueStart50(std::uint32_t value);  // 0A

    // The count is shared across threads, so it is changed by interlocked operations.
    void IncRef() { _InterlockedIncrement(&refCount); }
    // atomic: the count is shared across threads
    long DecRef() { return _InterlockedDecrement(&refCount); }

    long refCount;  // 08
};

class TESForm_672e30
{
public:
    virtual ~TESForm_672e30();  // 00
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

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(TESForm_672e30) == 0x20, "TESForm size");

class TESBoundObject_672e30 : public TESForm_672e30
{
};

class TESFurniture_672e30 : public TESBoundObject_672e30
{
public:
    bool MustExitToTalk() const;  // callee at 0x26e6e0
};

enum class PackageType_672e30 : std::uint8_t
{
    kAlarm = 0x15
};

class TESPackage_672e30 : public TESForm_672e30
{
public:
    std::uint32_t      unk20;     // 20
    PackageType_672e30 packType;  // 24
};

class TESTopic_672e30 : public TESForm_672e30
{
public:
    static constexpr std::uint16_t kHello = 0x4F;

    bool Function3efe60() const;  // callee at 0x3efe60

    std::uint8_t  unk20[0x12];  // 20
    std::uint16_t subtype;      // 32
};
static_assert(offsetof(TESTopic_672e30, subtype) == 0x32, "TESTopic::subtype offset");

class TESTopicInfo_672e30 : public TESForm_672e30
{
public:
    // True when the line has the flag that rules out saying it again (guess).
    bool IsExclusive() const { return TestBit672e30(infoFlags, 6); }

    // True when both lines belong to hello topics.
    bool AreBothHello(const TESTopicInfo_672e30& other) const
    {
        return other.parentTopic && other.parentTopic->subtype == TESTopic_672e30::kHello && parentTopic &&
               parentTopic->subtype == TESTopic_672e30::kHello;
    }

    TESTopic_672e30* parentTopic;  // 20
    std::uint8_t     unk28[0x14];  // 28
    std::uint16_t    infoFlags;    // 3C
};
static_assert(offsetof(TESTopicInfo_672e30, infoFlags) == 0x3C, "TESTopicInfo::infoFlags offset");

class BSISoundCategory_672e30
{
public:
    virtual ~BSISoundCategory_672e30();  // 00
};

class TESFullName_672e30
{
public:
    virtual ~TESFullName_672e30();  // 00

    std::uint64_t unk08;  // 08
};

class BGSSoundCategory_672e30 : public TESForm_672e30, public TESFullName_672e30, public BSISoundCategory_672e30
{
};

// The forms the game looks up by a fixed number.
class BGSDefaultObjectManager_672e30 : public TESForm_672e30
{
public:
    static constexpr std::size_t kDialogueVoiceCategory = 136;
    static constexpr std::size_t kObjectCount = 372;

    static BGSDefaultObjectManager_672e30* GetSingleton1c8530();  // callee at 0x1c8530

    // The form with the given number, or null when it was never set.
    TESForm_672e30* GetObject(std::size_t object) const { return objectInit[object] ? objects[object] : nullptr; }

    TESForm_672e30* objects[kObjectCount];     // 020
    bool            objectInit[kObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager_672e30, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

class BSSoundHandle_672e30
{
public:
    BSSoundHandle_672e30(const BSSoundHandle_672e30& other) :
        soundID(other.soundID), assumeSuccess(other.assumeSuccess), state(other.state)
    {}

    bool IsValid() const;                                                                    // callee at 0xcc9730
    void SetSoundCategory(BSISoundCategory_672e30* category, std::uint16_t fadeMilliseconds);  // callee at 0xcc9790

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle_672e30) == 0xC, "BSSoundHandle size");

// What happened to an actor of a scene.
enum ActorAction_672e30 : std::uint32_t
{
    kPlayerDialogue = 2
};

class BGSScene_672e30 : public TESForm_672e30
{
public:
    void EvaluateProgressionFlag(const TESObjectREFR_672e30* actor, ActorAction_672e30 action, bool actionDone);  // callee at 0x3a7de0

    std::uint8_t unk20[0x92];  // 20
    bool         unkB2;        // B2
};
static_assert(offsetof(BGSScene_672e30, unkB2) == 0xB2, "BGSScene::unkB2 offset");

class CombatController_672e30
{
public:
    void Function562710();  // callee at 0x562710
};

class ActorProcess_672e30
{
public:
    ObjectRefHandle_672e30      GetOccupiedFurniture725300() const;                     // callee at 0x725300
    void                        Function6f4b40();                                       // callee at 0x6f4b40
    void                        Function702600(bool forceGreet, TESTopicInfo_672e30* topicInfo);  // callee at 0x702600
    void                        SetTalkingToPlayer(bool value);                         // callee at 0x6f51a0
    TESTopicInfo_672e30*        GetLastGreeting() const;                                // callee at 0x6f6fe0
    void                        SetLastGreeting(TESTopicInfo_672e30* value);            // callee at 0x6f7000
    float                       GetGreetingTimer() const;                               // callee at 0x6f6fa0
    void                        SetGreetingTimer(float value);                          // callee at 0x6f6fc0
    float                       GetExclusiveTimer() const;                              // callee at 0x6f7020
    void                        SetExclusiveTimer(float value);                         // callee at 0x6f7040
    const BSSoundHandle_672e30& Function6f6ba0(std::int32_t index) const;               // callee at 0x6f6ba0
    float                       Function6f35b0() const;                                 // callee at 0x6f35b0
    void                        Function6f35d0(float value);                            // callee at 0x6f35d0
    void                        SetDialogueHeadtrackTarget(TESObjectREFR_672e30* target);  // callee at 0x6fe710
    void                        Function6fe850(bool value);                             // callee at 0x6fe850
    bool                        CheckforNewPackage(Actor_672e30* actor, bool force);    // callee at 0x6e8240

    // True while the actor runs an alarm package.
    bool IsAlarmPackage() const { return package && package->packType == PackageType_672e30::kAlarm; }

    std::uint8_t       unk00[0x20];  // 00
    TESPackage_672e30* package;      // 20
};

class TESObjectREFR_672e30 : public TESForm_672e30, public BSHandleRefObject_672e30
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual bool SetDialogueWithPlayer(bool startTalking, bool forceGreet, TESTopicInfo_672e30* topicInfo);  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual BGSScene_672e30* GetCurrentScene() const;  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual BGSDialogueBranch_672e30* GetExclusiveBranch() const;  // 4D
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
    virtual NiAVObject_672e30* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99

    TESBoundObject_672e30* GetBaseObject() const { return objectReference; }

    TESTopicInfo_672e30* GetTopicInfoForPlayerGreeting2e01b0();  // callee at 0x2e01b0

    std::uint64_t          unk30[2];         // 30
    TESBoundObject_672e30* objectReference;  // 40
    std::uint64_t          unk48[11];        // 48
};
static_assert(offsetof(TESObjectREFR_672e30, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR_672e30) == 0xA0, "TESObjectREFR size");

enum class SitSleepState_672e30 : std::uint32_t
{
    kNormal = 0,
    kSitting = 3,
    kSleeping = 7
};

// Zero when the two states are the same, otherwise their distance.
inline std::int32_t CompareState672e30(SitSleepState_672e30 state, SitSleepState_672e30 other)
{
    return static_cast<std::int32_t>(state) - static_cast<std::int32_t>(other);
}

class Actor_672e30 : public TESObjectREFR_672e30
{
public:
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void InitiateGetUpPackage();  // DE

    static constexpr std::int32_t kNoArchetype = -1;

    bool SetDialogueWithPlayer(bool startTalking, bool forceGreet, TESTopicInfo_672e30* topicInfo) override;  // 41, compared: 0x672e30

    bool               IsOnMount() const;                             // callee at 0x285a30
    bool               IsOnFlyingMount() const;                       // callee at 0x6abb10
    void               DispelAlteredStates(std::int32_t exception);   // callee at 0x6d9880
    ActorHandle_672e30 GetMount6d3120() const;                        // callee at 0x6d3120
    void               StopMovement6a61f0();                          // callee at 0x6a61f0
    void               InterruptCast6d6690(bool refund);              // callee at 0x6d6690
    void               Function67ded0(TESTopicInfo_672e30* topicInfo);  // callee at 0x67ded0
    void               Function1e5f10(bool value);                    // callee at 0x1e5f10

    // True until both voice bits are set and the voice timer has run out (guess: the actor can still speak).
    bool IsVoiceActive() const { return (boolBits & kVoiceBits) != kVoiceBits || !(voiceTimer <= 0.0f); }

    SitSleepState_672e30 GetSitSleepState() const { return sitSleepState; }

    // Turns one of the actor's flags on or off.
    void SetBoolBit(std::uint32_t bit, bool value) { boolBits = value ? (boolBits | (1u << bit)) : (boolBits & ~(1u << bit)); }

    static constexpr std::uint32_t kVoiceBits = (1u << 7) | (1u << 8);
    static constexpr std::uint32_t kAlarmedBit = 30;
    static constexpr std::uint32_t kUnk12 = 12;

    std::uint64_t unk0A0[5];           // 0A0
    std::uint32_t unk0C8Low : 14;      // 0C8
    SitSleepState_672e30 sitSleepState : 4;
    std::uint32_t unk0C8High : 14;
    std::uint32_t unk0CC[7];           // 0CC
    std::uint32_t boolBits;            // 0E8
    std::uint32_t unk0EC[3];           // 0EC
    ActorProcess_672e30* currentProcess;  // 0F8
    std::uint32_t unk100[4];           // 100
    float         voiceTimer;          // 110
    std::uint32_t unk114[15];          // 114
    BSTSmartPointer_672e30<MovementControllerNPC_672e30> movementController;  // 150
    std::uint64_t unk158;              // 158
    CombatController_672e30* combatController;  // 160
    std::uint32_t unk168[3];           // 168
    std::uint32_t emotionType;         // 174
    std::uint32_t emotionValue;        // 178
};
static_assert(offsetof(Actor_672e30, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor_672e30, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor_672e30, voiceTimer) == 0x110, "Actor::voiceTimer offset");
static_assert(offsetof(Actor_672e30, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor_672e30, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor_672e30, emotionType) == 0x174, "Actor::emotionType offset");

// Points object at the actor that the handle names, or at nothing when the handle is empty or stale.
// Returns whether object holds an actor.
inline bool GetSmartPointer(const ActorHandle_672e30& handle, NiPointer_672e30<Actor_672e30>& object)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t value = handle.handle;
    if (value != 0) {
        const std::uint32_t       index = value & kIndexMask;
        const std::uint32_t       age = value & HandleEntry_672e30::kAgeMask;
        const HandleEntry_672e30& entry = g_handleTable21a4280[index];
        object = static_cast<Actor_672e30*>(entry.ptr);
        if (!entry.IsCurrent(age) || (static_cast<std::uint32_t>(object->refCount) >> kIndexShift) != index) {
            object = nullptr;
        }
    } else {
        object = nullptr;
    }
    return static_cast<bool>(object);
}

class PlayerCharacter_672e30 : public Actor_672e30
{
public:
    bool Function756b80() const;       // callee at 0x756b80
    void Function755cb0(bool value);   // callee at 0x755cb0
};

class MenuTopicManager_672e30
{
public:
    TESObjectREFR_672e30* GetSpeaker() const;  // callee at 0x5f06c0
    bool BeginDialogueWithPlayer(TESObjectREFR_672e30* speaker, bool forceGreet, TESTopicInfo_672e30* topicInfo, bool resume);  // callee at 0x5ef4c0
};

enum DialogueType_672e30 : std::uint32_t
{
    kMiscDialogue = 7
};

class BGSStoryTeller_672e30
{
public:
    TESTopicInfo_672e30* GetRunningQuestTopicInfo(DialogueType_672e30 type, std::uint32_t subtype, TESObjectREFR_672e30* speaker, TESObjectREFR_672e30* target, TESTopic_672e30* startTopic, BGSDialogueBranch_672e30* branch);  // callee at 0x53bdd0
};

void Function98e450();  // callee at 0x98e450

extern PlayerCharacter_672e30*  g_player3230778;            // data at 0x3230778
extern MenuTopicManager_672e30* g_menuTopicManager31df408;  // data at 0x31df408
extern BGSStoryTeller_672e30*   g_storyTeller21a36e8;       // data at 0x21a36e8

extern Setting_672e30 fAIExclusiveGreetingTimer20a0020;         // data at 0x20a0020
extern Setting_672e30 fAIGreetingTimer209fff0;                  // data at 0x209fff0
extern Setting_672e30 fAIInDialogueModewithPlayerTimer20a0308;  // data at 0x20a0308
