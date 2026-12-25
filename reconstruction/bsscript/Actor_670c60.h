// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources; the pinned image listing).
// Code origin: adapted from f4blk_140d60000_e_f4_mbstarray.cpp:318; the bases, the members and their order follow the pinned image listing and the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::Actor and the small constructors of its member types (f4blk_140d60000_e_f4_mbstarray.cpp:318 and the declarations above it).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_e_f4_mbstarray.cpp:318
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_6_f4.cpp:38 resembles BSCriticalSection::BSCriticalSection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm comes from the merged skyrim_shared/forms/TESForm.h, BSHandleRefObject from skyrim_shared/refs/BSPointerHandleLookup.h.
// NiPoint3, x, y, z, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::~IAnimationGraphManagerHolder, TESObjectREFR, TESObjectREFR::~TESObjectREFR, MagicTarget, MagicTarget::~MagicTarget, ActorValueOwner, ActorValueOwner::~ActorValueOwner, IMovementInterface, IMovementInterface::~IMovementInterface, IMovementState, IMovementState::DoGetMovementSpeed, IMovementState::DoGetRotationSpeed, ActorState, ActorState::~ActorState, ActorState::Unk_14, ActorState::Unk_15, actorState1, actorState2, IPostAnimationChannelUpdateFunctor, IPostAnimationChannelUpdateFunctor::~IPostAnimationChannelUpdateFunctor, IPostAnimationChannelUpdateFunctor::Unk_01: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, Actor::~Actor, boolBits, updateTargetTimer, criticalStage, currentProcess, dialogueItemTarget, currentCombatTarget, myKiller, checkMyDeadBodyTimer, voiceTimer, underWaterTimer, thiefCrimeStamp, actionValue, timerOnAction, editorLocCoord, editorLocRot, editorLocForm, editorLocation, actorMover, movementController, combatController, vendorFaction, calculateVendorFactionTimer, emotionType, emotionValue, intimidateBribeDayStamp, addedSpells, magicCasters, selectedSpells, selectedPower, race, equippedWeight, boolFlags, avStorage, exclusiveBranch, healthModifiers, magickaModifiers, staminaModifiers, voicePointsModifiers, lastUpdate, lastSeenTime, biped, armorRating, armorBaseFactorSum, soundCallBackSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); each offset is the community one plus 8
// BSTSmartPointer, BSTSmartPointer::~BSTSmartPointer, _ptr, timeStamp, ActorValueStorage::LocalMap, actorValues, entries, baseValues, ActorValueStorage::modifiers, criticalSection, CRITICAL_SECTION, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, BSCriticalSection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI
// ActorMagicCaster, ActorMover, AIProcess, BGSDialogueBranch, BGSLocation, BipedAnim, CombatController, MovementControllerNPC, SpellItem, TESFaction, TESPackage, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Actor, Actor::ConstructorInitialize, abAddToProcessList, AITimeStamp, ActorValueStorage, Modifiers, MagicTarget::MagicTarget, BSTSmallArrayHeapAllocator::BSTSmallArrayHeapAllocator, BSTSmartPointer::BSTSmartPointer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ObjectHandle, ObjectHandle::handle, BSTSmallArrayHeapAllocator::kLocal, ActorValueStorage::~ActorValueStorage, Modifiers::permanent, Modifiers::temporary, Modifiers::damage, BSCriticalSection::~BSCriticalSection, BSTSmallArray::~BSTSmallArray, a_section: GUESS(low)
// BSCriticalSection::BSCriticalSection: GUESS(low)
// IAnimationGraphManagerHolder::Slot*, TESObjectREFR::Slot*, MagicTarget::Slot*, ActorValueOwner::Slot*, Actor::Slot*: GUESS(low); placeholders, the slot counts are those of the tables in the image
// Actor::unk*: GUESS(low)
// InitializeCriticalSection: OBSERVED; the Windows import the listing calls
// TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorState::ActorState1, ActorState::ActorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk*: GUESS(low)
// BSTSmallArray, BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocator::_capacity, BSTSmallArrayHeapAllocator::_data, heap, BSTSmallArrayHeapAllocator::local, BSTArrayBase, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::unk04, BSTSmallArrayHeapAllocator::unk04: GUESS(low)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that it is a base rests on the offsets of the bases of CombatPathT in the image
// BSTEventSink, BSTEventSource, BSEventNotifyControl: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "declarations/BSTEventSink.h"

struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;
class TESObjectCELL;
class ActiveEffect;
class ActorMagicCaster;
class ActorMover;
class AIProcess;
class BGSDialogueBranch;
class BGSLocation;
class BipedAnim;
class BSTransformDeltaEvent;
class CombatController;
class MovementControllerNPC;
class SpellItem;
class TESFaction;
class TESPackage;
class TESRace;
class bhkCharacterMoveFinishEvent;

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Keeps the animation graphs of an object. The virtual functions are not named.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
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
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    TESObjectREFR();            // callee at 0x2dd7d0
    ~TESObjectREFR() override;  // 00
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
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
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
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
    virtual void Slot70();  // 70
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
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70; the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// What magic can act on. The virtual functions are not named.
class MagicTarget
{
public:
    struct SpellDispelData;

    // Starts without effects to end.
    MagicTarget() : postUpdateDispelList(nullptr), flags(0) {}

    virtual ~MagicTarget();  // 00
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

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// The virtual functions are not named.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

struct IMovementState : public IMovementInterface
{
    virtual void Unk_01() = 0;                     // 01
    virtual void Unk_02() = 0;                     // 02
    virtual void Unk_03() = 0;                     // 03
    virtual void Unk_04() = 0;                     // 04
    virtual float DoGetMovementSpeed() const = 0;        // 05
    virtual float DoGetRotationSpeed() = 0;        // 06
    virtual void Unk_07() = 0;                     // 07
    virtual void Unk_08() = 0;                     // 08
    virtual void Unk_09() = 0;                     // 09
    virtual void Unk_0A() = 0;                     // 0A
    virtual void Unk_0B() = 0;                     // 0B
    virtual void Unk_0C() = 0;                     // 0C
    virtual void Unk_0D() = 0;                     // 0D
    virtual void Unk_0E() = 0;                     // 0E
    virtual void Unk_0F() = 0;                     // 0F
    virtual void Unk_10() = 0;                     // 10
    virtual void Unk_11() = 0;                     // 11
    virtual void Unk_12() = 0;                     // 12
    virtual void Unk_13() = 0;                     // 13
};

enum class ACTOR_LIFE_STATE : std::uint32_t;
enum class ATTACK_STATE_ENUM : std::uint32_t;
enum class FLY_STATE : std::uint32_t;
enum class KNOCK_STATE_ENUM : std::uint32_t;
enum class SIT_SLEEP_STATE : std::uint32_t;
enum class WEAPON_STATE : std::uint32_t;

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    struct ActorState1
    {
        std::uint32_t     movingBack : 1;        // 0:00
        std::uint32_t     movingForward : 1;     // 0:01
        std::uint32_t     movingRight : 1;       // 0:02
        std::uint32_t     movingLeft : 1;        // 0:03
        std::uint32_t     unk04 : 2;             // 0:04
        std::uint32_t     walking : 1;           // 0:06
        std::uint32_t     running : 1;           // 0:07
        std::uint32_t     sprinting : 1;         // 0:08
        std::uint32_t     sneaking : 1;          // 0:09
        std::uint32_t     swimming : 1;          // 0:10
        std::uint32_t     unk11 : 3;             // 0:11
        SIT_SLEEP_STATE   sitSleepState : 4;     // 0:14
        FLY_STATE         flyState : 3;          // 0:18
        ACTOR_LIFE_STATE  lifeState : 4;         // 0:21
        KNOCK_STATE_ENUM  knockState : 3;        // 0:25
        ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
    };

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;  // 0:00
        std::uint32_t forceRun : 1;         // 0:01
        std::uint32_t forceSneak : 1;       // 0:02
        std::uint32_t headTracking : 1;     // 0:03
        std::uint32_t reanimating : 1;      // 0:04
        WEAPON_STATE  weaponState : 3;      // 0:05
        std::uint32_t wantBlocking : 1;     // 0:08
        std::uint32_t flightBlocked : 1;    // 0:09
        std::uint32_t recoil : 2;           // 0:10
        std::uint32_t allowFlying : 1;      // 0:12
        std::uint32_t staggered : 1;        // 0:13
        std::uint32_t unk14 : 18;           // 0:14
    };

    ActorState();             // callee at 0x6e1460
    ~ActorState() override;   // 00
    virtual void Unk_14();    // 14
    virtual void Unk_15();    // 15

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
    virtual void Unk_01();                          // 01
};

// Names an object by number; zero names none.
template <class T>
class ObjectHandle
{
public:
    // Names no object.
    ObjectHandle() : handle(0) {}

    std::uint32_t handle;  // 00
};

// How a smart pointer counts its object. It has no data; the image keeps room for it as a base of the pointer.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    // Starts empty.
    BSTSmartPointer() : _ptr(nullptr) {}
    ~BSTSmartPointer();

    T* _ptr;  // 00
};

struct AITimeStamp
{
    // Starts before any time.
    AITimeStamp() : timeStamp(-3.4028234663852886e+38f) {}

    float timeStamp;  // 00
};

// The number of entries of an array.
class BSTArrayBase
{
public:
    BSTArrayBase();  // callee at 0xce0970
    ~BSTArrayBase();

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// The storage of a small array, inside the object until it has to grow.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    static constexpr std::uint32_t kLocal = 0x80000000;

    // Starts with the storage inside the object.
    BSTSmallArrayHeapAllocator() : _capacity(kLocal) {}

    std::uint32_t _capacity;  // 00; the top bit tells that the elements are in local
    std::uint32_t unk04;      // 04
    union Data
    {
        void*        heap;
        std::uint8_t local[N];
    } _data;  // 08
};

template <class T, std::uint32_t N = 1>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * N>, public BSTArrayBase
{
public:
    ~BSTSmallArray();
};
static_assert(sizeof(BSTSmallArray<SpellItem*>) == 0x18, "BSTSmallArray size");

static_assert(sizeof(BSTSmallArray<SpellItem*>) == 0x18, "BSTSmallArray size");

struct ActorValueStorage
{
    ActorValueStorage();  // callee at 0x6e2b60
    ~ActorValueStorage();

    template <class T>
    struct LocalMap
    {
        const char* actorValues;  // 00
        T*          entries;      // 08
    };

    LocalMap<float> baseValues;  // 00
    LocalMap<void*> modifiers;   // 10
};
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");

// The changes of one actor value, one for each kind of modifier.
struct Modifiers
{
    Modifiers();  // callee at 0x6e2990

    float permanent;  // 00
    float temporary;  // 04
    float damage;     // 08
};
static_assert(sizeof(Modifiers) == 0xC, "Modifiers size");

struct CRITICAL_SECTION
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION* a_section);  // import at 0x17c8260

class BSCriticalSection
{
public:
    // Makes the section ready for use.
    BSCriticalSection() { InitializeCriticalSection(&criticalSection); }
    ~BSCriticalSection();

    CRITICAL_SECTION criticalSection;  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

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
    explicit Actor(bool abAddToProcessList);  // compared: 0x670c60
    ~Actor() override;                        // 00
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
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual void SlotE3();  // E3
    virtual void SlotE4();  // E4
    virtual void SlotE5();  // E5
    virtual void SlotE6();  // E6
    virtual void SlotE7();  // E7
    virtual void SlotE8();  // E8
    virtual void SlotE9();  // E9
    virtual void SlotEA();  // EA
    virtual void SlotEB();  // EB
    virtual void SlotEC();  // EC
    virtual void SlotED();  // ED
    virtual void SlotEE();  // EE
    virtual void SlotEF();  // EF
    virtual void SlotF0();  // F0
    virtual void SlotF1();  // F1
    virtual void SlotF2();  // F2
    virtual void SlotF3();  // F3
    virtual void SlotF4();  // F4
    virtual void SlotF5();  // F5
    virtual void SlotF6();  // F6
    virtual void SlotF7();  // F7
    virtual void SlotF8();  // F8
    virtual void SlotF9();  // F9
    virtual void SlotFA();  // FA
    virtual void SlotFB();  // FB
    virtual void SlotFC();  // FC
    virtual void SlotFD();  // FD
    virtual void SlotFE();  // FE
    virtual void SlotFF();  // FF
    virtual void Slot100();  // 100
    virtual void Slot101();  // 101
    virtual void Slot102();  // 102
    virtual void Slot103();  // 103
    virtual void Slot104();  // 104
    virtual void Slot105();  // 105
    virtual void Slot106();  // 106
    virtual void Slot107();  // 107
    virtual void Slot108();  // 108
    virtual void Slot109();  // 109
    virtual void Slot10A();  // 10A
    virtual void Slot10B();  // 10B
    virtual void Slot10C();  // 10C
    virtual void Slot10D();  // 10D
    virtual void Slot10E();  // 10E
    virtual void Slot10F();  // 10F
    virtual void Slot110();  // 110
    virtual void Slot111();  // 111
    virtual void Slot112();  // 112
    virtual void Slot113();  // 113
    virtual void Slot114();  // 114
    virtual void Slot115();  // 115
    virtual void Slot116();  // 116
    virtual void Slot117();  // 117
    virtual void Slot118();  // 118
    virtual void Slot119();  // 119
    virtual void Slot11A();  // 11A
    virtual void Slot11B();  // 11B
    virtual void Slot11C();  // 11C
    virtual void Slot11D();  // 11D
    virtual void Slot11E();  // 11E
    virtual void Slot11F();  // 11F
    virtual void Slot120();  // 120
    virtual void Slot121();  // 121
    virtual void Slot122();  // 122
    virtual void Slot123();  // 123
    virtual void Slot124();  // 124
    virtual void Slot125();  // 125
    virtual void Slot126();  // 126
    virtual void Slot127();  // 127

    void ConstructorInitialize(bool abAddToProcessList);  // callee at 0x6af650

    std::uint32_t                          boolBits;                     // 0E8
    float                                  updateTargetTimer;            // 0EC
    std::uint32_t                          criticalStage;                // 0F0
    std::uint32_t                          unk0F4;                       // 0F4
    AIProcess*                             currentProcess;               // 0F8
    ObjectHandle<TESObjectREFR>            dialogueItemTarget;           // 100
    ObjectHandle<Actor>                    currentCombatTarget;          // 104
    ObjectHandle<Actor>                    myKiller;                     // 108
    float                                  checkMyDeadBodyTimer;         // 10C
    float                                  voiceTimer;                   // 110
    float                                  underWaterTimer;              // 114
    std::int32_t                           thiefCrimeStamp;              // 118
    std::int32_t                           actionValue;                  // 11C
    float                                  timerOnAction;                // 120
    std::uint32_t                          unk124;                       // 124
    NiPoint3                               editorLocCoord;               // 128
    float                                  editorLocRot;                 // 134
    TESForm*                               editorLocForm;                // 138
    BGSLocation*                           editorLocation;               // 140
    ActorMover*                            actorMover;                   // 148
    BSTSmartPointer<MovementControllerNPC> movementController;           // 150
    TESPackage*                            unk158;                       // 158
    CombatController*                      combatController;             // 160
    TESFaction*                            vendorFaction;                // 168
    AITimeStamp                            calculateVendorFactionTimer;  // 170
    std::uint32_t                          emotionType;                  // 174
    std::uint32_t                          emotionValue;                 // 178
    std::uint32_t                          unk17C;                       // 17C
    std::uint32_t                          unk180;                       // 180
    std::uint32_t                          intimidateBribeDayStamp;      // 184
    std::uint64_t                          unk188;                       // 188
    BSTSmallArray<SpellItem*>              addedSpells;                  // 190
    ActorMagicCaster*                      magicCasters[4];              // 1A8
    MagicItem*                             selectedSpells[4];            // 1C8
    TESForm*                               selectedPower;                // 1E8
    std::uint32_t                          unk1F0;                       // 1F0
    std::uint32_t                          unk1F4;                       // 1F4
    TESRace*                               race;                         // 1F8
    float                                  equippedWeight;               // 200
    std::uint32_t                          boolFlags;                    // 204
    ActorValueStorage                      avStorage;                    // 208
    BGSDialogueBranch*                     exclusiveBranch;              // 228
    Modifiers                              healthModifiers;              // 230
    Modifiers                              magickaModifiers;             // 23C
    Modifiers                              staminaModifiers;             // 248
    Modifiers                              voicePointsModifiers;         // 254
    float                                  lastUpdate;                   // 260
    std::uint32_t                          lastSeenTime;                 // 264
    BSTSmartPointer<BipedAnim>             biped;                        // 268
    float                                  armorRating;                  // 270
    float                                  armorBaseFactorSum;           // 274
    std::int8_t                            soundCallBackSet;             // 278
    std::uint8_t                           unk279;                       // 279
    std::uint8_t                           unk27A;                       // 27A
    std::uint8_t                           unk27B_0 : 1;                 // 27B, bit 0
    std::uint8_t                           unk27B_1 : 1;                 // 27B, bit 1
    std::uint8_t                           unk27B_2 : 1;                 // 27B, bit 2
    std::uint8_t                           unk27B_3 : 5;                 // 27B, bit 3
    std::uint32_t                          unk27C;                       // 27C
    NiPoint3                               unk280;                       // 280; guess: a point
    std::uint32_t                          unk28C;                       // 28C
    BSCriticalSection                      unk290;                       // 290
};
static_assert(sizeof(Actor) == 0x2B8, "Actor size");
static_assert(offsetof(Actor, addedSpells) == 0x190, "Actor::addedSpells offset");
static_assert(offsetof(Actor, unk290) == 0x290, "Actor::unk290 offset");
