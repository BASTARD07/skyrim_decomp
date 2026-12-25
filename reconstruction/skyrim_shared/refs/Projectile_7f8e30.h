// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling destructors; members, offsets, order and calls corrected from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members and virtual slots the compared function uses are named.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc9df0.cpp:1082
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:49602
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:9476
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c90990.cpp:130 resembles BSSpinLock::TryLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142486f30.cpp:5 resembles BSSpinLock::TryLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/BSSpinLock.h:62 (names of the spin lock; no body taken)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/CombatManager.h:71 (name of the accessor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e3d80.cpp:64 resembles QueuedFile::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_c_f2.cpp:314 resembles Projectile::TestFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Projectile, TESObjectREFR, TESForm, IAnimationGraphManagerHolder, Actor, NiRefObject, QueuedFile: EXE_RTTI
// Projectile::~Projectile, impacts, velocity, linearVelocity, light, actorCause, shooter, desiredTarget, sndHandle, sndCountdown, explosion, spell, castingSource, avEffect, projectileDBFiles, muzzleFlashDBHandle, flags, BSSoundHandle::IsValid, BSSoundHandle::Stop: CRASHLOGGER_PDB(59818@2026.10.24)
// SetFirstProjectile, SetLastProjectile, RemoveLight, RemoveThreat, CombatThreatMap, RemoveImpacts, SetPlantedExplosive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSHandleRefObject, OBJ_REFR, BSSpinLock, Unlock, NiTransform, BSSimpleList, BSSoundHandle, InventoryEntryData, object, extraLists, countDelta, Predestroy, RemoveItem, Set3D, ITEM_REMOVE_REASON, kRemove, VATS, ShadowSceneNode, TESDataHandler, CombatManager, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, data, objectReference, angle, location, currentProcess, item, next, rotate, translate, scale, soundID, assumeSuccess, state, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorCause, BSLight, bhkSimpleShapePhantom: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only their count is used
// Projectile::GetDesiredTarget: GUESS(low); a name for reading the handle
// QueuedFilePtr, file, held: GUESS(low); as in the merged bssystem/BSAutoQueuedResourceCollection_152470.h
// refCount: GUESS(low); the reference count member
// BSSpinLock::TryLock, BSSpinLock::owningThread, BSSpinLock::lockCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the bodies are those of the merged TESObjectREFR_17fcd0.h
// lock90, Function17fcd0: GUESS(low); as in the merged TESObjectREFR_17fcd0.h, whose function is inlined here
// Function1c2280, g_shadowSceneNode20d68b0, g_combatManager3254a78, AsActor, kActorFormType: GUESS(low); named as in merged units
// kActiveInInventoryBit: GUESS(low); after the flag ACTIVE_IN_INVENTORY of the cited Fallout 4 file, here as a bit number
// CombatManager::GetThreatMap: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// firstProjectile, lastProjectile, Functioncc9dd0, ModelDBHandle, entry, remaining, BSAnimationGraphEventSink, ImpactData, threatMap, TestFlag, kProjectileContext, kPhantomContext, g_vats31a5720, g_dataHandler219ded8, Unk_01 to Unk_A1, unkNN members, a_ parameters: GUESS(low)
// Adapted bodies: Projectile::~Projectile, from the cited sibling destructors (CC0-1.0); TryLock, Unlock and Function17fcd0 follow the merged TESObjectREFR_17fcd0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSExplosion;
class BGSLoadFormBuffer;
class EffectSetting;
class ExtraDataList;
class MagicItem;
class NiAVObject;
class NiPoint3;
class Projectile;
class TESObjectREFR;

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread id and the number of holds.
struct BSSpinLock
{
    // Takes the lock when that needs no waiting.
    bool TryLock()
    {
        const std::uint32_t tid = GetCurrentThreadId();
        _mm_lfence();  // order lock owner read after thread-id query
        if (owningThread == tid) {
            _InterlockedIncrement(reinterpret_cast<long*>(&lockCount));  // increment recursive spin-lock count atomically
            return true;
        }
        const bool acquired = (_InterlockedCompareExchange(reinterpret_cast<long*>(&lockCount), 1, 0) == 0);  // acquire unowned spin lock atomically
        if (acquired) {
            owningThread = tid;
            _mm_sfence();  // publish lock owner before entering critical section
        }
        return acquired;
    }

    // Gives one hold back.
    void Unlock()
    {
        _mm_lfence();  // order unlock state reads after critical section
        const std::uint32_t tid = GetCurrentThreadId();
        if (owningThread == tid) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // flush owner clear before releasing spin lock
                _InterlockedCompareExchange(reinterpret_cast<long*>(&lockCount), 0, 1);  // release last spin-lock hold atomically
            } else {
                _InterlockedDecrement(reinterpret_cast<long*>(&lockCount));  // decrement recursive spin-lock count atomically
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};

// An object that counts its holders and deletes itself after the last.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Drops one holder.
    void DecRefCount()
    {
        // the count is shared across threads
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

class bhkSimpleShapePhantom : public NiRefObject
{
};

class BSLight : public NiRefObject
{
};

// A file that waits to be loaded; the last holder deletes it.
class QueuedFile
{
public:
    virtual ~QueuedFile();  // 00

    // Drops one holder.
    void DecRefCount()
    {
        // the count is shared across threads
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            delete this;
        }
    }

    long refCount;  // 08
};

// A counted reference to a queued file.
class QueuedFilePtr
{
public:
    ~QueuedFilePtr()
    {
        QueuedFile* const held = file;
        if (held) {
            held->DecRefCount();
        }
    }

    QueuedFile* file;  // 00
};

class ActorCause
{
public:
    void DecRefCount();  // callee at 0x441f30
};

// Keeps a model of the model database in use.
class ModelDBHandle
{
public:
    ~ModelDBHandle();  // callee at 0x19adc0

    void* entry;  // 00
};

class BSSoundHandle
{
public:
    bool IsValid() const;       // callee at 0xcc9730
    bool Stop();                // callee at 0xcc96a0
    bool Functioncc9dd0();      // callee at 0xcc9dd0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class TESBoundObject;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           angle[3];         // 08
    float           location[3];      // 14
};

class TESForm
{
public:
    virtual ~TESForm();                                             // 00
    virtual void Unk_01();                                          // 01
    virtual void Unk_02();                                          // 02
    virtual void Unk_03();                                          // 03
    virtual void Unk_04();                                          // 04
    virtual void Unk_05();                                          // 05
    virtual void Unk_06();                                          // 06
    virtual void Unk_07();                                          // 07
    virtual void Unk_08();                                          // 08
    virtual void Unk_09();                                          // 09
    virtual void Unk_0A();                                          // 0A
    virtual void Unk_0B();                                          // 0B
    virtual void Unk_0C();                                          // 0C
    virtual void Unk_0D();                                          // 0D
    virtual void Unk_0E();                                          // 0E
    virtual void Unk_0F();                                          // 0F
    virtual void Unk_10();                                          // 10
    virtual void Unk_11();                                          // 11
    virtual void Unk_12();                                          // 12
    virtual void Unk_13();                                          // 13
    virtual void Unk_14();                                          // 14
    virtual void Unk_15();                                          // 15
    virtual void Unk_16();                                          // 16
    virtual void Unk_17();                                          // 17
    virtual void Unk_18();                                          // 18
    virtual void Unk_19();                                          // 19
    virtual void Unk_1A();                                          // 1A
    virtual void Unk_1B();                                          // 1B
    virtual void Unk_1C();                                          // 1C
    virtual void Unk_1D();                                          // 1D
    virtual void Unk_1E();                                          // 1E
    virtual void Unk_1F();                                          // 1F
    virtual void Unk_20();                                          // 20
    virtual void Unk_21();                                          // 21
    virtual void Unk_22();                                          // 22
    virtual void Unk_23();                                          // 23
    virtual void Unk_24();                                          // 24
    virtual void Unk_25();                                          // 25
    virtual void Unk_26();                                          // 26
    virtual void Unk_27();                                          // 27
    virtual void Unk_28();                                          // 28
    virtual void Unk_29();                                          // 29
    virtual void Unk_2A();                                          // 2A
    virtual void Unk_2B();                                          // 2B
    virtual void Unk_2C();                                          // 2C
    virtual void Unk_2D();                                          // 2D
    virtual void Unk_2E();                                          // 2E
    virtual void Unk_2F();                                          // 2F
    virtual void Unk_30();                                          // 30
    virtual void Unk_31();                                          // 31
    virtual void Unk_32();                                          // 32
    virtual void Unk_33();                                          // 33
    virtual void Unk_34();                                          // 34
    virtual void Unk_35();                                          // 35
    virtual void Unk_36();                                          // 36
    virtual void Unk_37();                                          // 37
    virtual void Unk_38();                                          // 38
    virtual void Unk_39();                                          // 39
    virtual void Unk_3A();                                          // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Listens to the events of an animation graph.
class BSAnimationGraphEventSink
{
public:
    virtual ~BSAnimationGraphEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

enum class ITEM_REMOVE_REASON : std::uint32_t
{
    kRemove = 0
};

class Actor;

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSAnimationGraphEventSink, public IAnimationGraphManagerHolder
{
public:
    ~TESObjectREFR() override;  // callee at 0x2dd6e0
    virtual void Predestroy();                                      // 3B
    virtual void Unk_3C();                                          // 3C
    virtual void Unk_3D();                                          // 3D
    virtual void Unk_3E();                                          // 3E
    virtual void Unk_3F();                                          // 3F
    virtual void Unk_40();                                          // 40
    virtual void Unk_41();                                          // 41
    virtual void Unk_42();                                          // 42
    virtual void Unk_43();                                          // 43
    virtual void Unk_44();                                          // 44
    virtual void Unk_45();                                          // 45
    virtual void Unk_46();                                          // 46
    virtual void Unk_47();                                          // 47
    virtual void Unk_48();                                          // 48
    virtual void Unk_49();                                          // 49
    virtual void Unk_4A();                                          // 4A
    virtual void Unk_4B();                                          // 4B
    virtual void Unk_4C();                                          // 4C
    virtual void Unk_4D();                                          // 4D
    virtual void Unk_4E();                                          // 4E
    virtual void Unk_4F();                                          // 4F
    virtual void Unk_50();                                          // 50
    virtual void Unk_51();                                          // 51
    virtual void Unk_52();                                          // 52
    virtual void Unk_53();                                          // 53
    virtual void Unk_54();                                          // 54
    virtual void Unk_55();                                          // 55
    virtual BSPointerHandle<TESObjectREFR> RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);  // 56
    virtual void Unk_57();                                          // 57
    virtual void Unk_58();                                          // 58
    virtual void Unk_59();                                          // 59
    virtual void Unk_5A();                                          // 5A
    virtual void Unk_5B();                                          // 5B
    virtual void Unk_5C();                                          // 5C
    virtual void Unk_5D();                                          // 5D
    virtual void Unk_5E();                                          // 5E
    virtual void Unk_5F();                                          // 5F
    virtual void Unk_60();                                          // 60
    virtual void Unk_61();                                          // 61
    virtual void Unk_62();                                          // 62
    virtual void Unk_63();                                          // 63
    virtual void Unk_64();                                          // 64
    virtual void Unk_65();                                          // 65
    virtual void Unk_66();                                          // 66
    virtual void Unk_67();                                          // 67
    virtual void Unk_68();                                          // 68
    virtual void Unk_69();                                          // 69
    virtual void Unk_6A();                                          // 6A
    virtual void Unk_6B();                                          // 6B
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks);  // 6C
    virtual void Unk_6D();                                          // 6D
    virtual void Unk_6E();                                          // 6E
    virtual void Unk_6F();                                          // 6F
    virtual void Unk_70();                                          // 70
    virtual void Unk_71();                                          // 71
    virtual void Unk_72();                                          // 72
    virtual void Unk_73();                                          // 73
    virtual void Unk_74();                                          // 74
    virtual void Unk_75();                                          // 75
    virtual void Unk_76();                                          // 76
    virtual void Unk_77();                                          // 77
    virtual void Unk_78();                                          // 78
    virtual void Unk_79();                                          // 79
    virtual void Unk_7A();                                          // 7A
    virtual void Unk_7B();                                          // 7B
    virtual void Unk_7C();                                          // 7C
    virtual void Unk_7D();                                          // 7D
    virtual void Unk_7E();                                          // 7E
    virtual void Unk_7F();                                          // 7F
    virtual void Unk_80();                                          // 80
    virtual void Unk_81();                                          // 81
    virtual void Unk_82();                                          // 82
    virtual void Unk_83();                                          // 83
    virtual void Unk_84();                                          // 84
    virtual void Unk_85();                                          // 85
    virtual void Unk_86();                                          // 86
    virtual void Unk_87();                                          // 87
    virtual void Unk_88();                                          // 88
    virtual void Unk_89();                                          // 89
    virtual void Unk_8A();                                          // 8A
    virtual void Unk_8B();                                          // 8B
    virtual void Unk_8C();                                          // 8C
    virtual void Unk_8D();                                          // 8D
    virtual void Unk_8E();                                          // 8E
    virtual void Unk_8F();                                          // 8F
    virtual void Unk_90();                                          // 90
    virtual void Unk_91();                                          // 91
    virtual void Unk_92();                                          // 92
    virtual void Unk_93();                                          // 93
    virtual void Unk_94();                                          // 94
    virtual void Unk_95();                                          // 95
    virtual void Unk_96();                                          // 96
    virtual void Unk_97();                                          // 97
    virtual void Unk_98();                                          // 98
    virtual void Unk_99();                                          // 99
    virtual void Unk_9A();                                          // 9A
    virtual void Unk_9B();                                          // 9B
    virtual void Unk_9C();                                          // 9C
    virtual void Unk_9D();                                          // 9D
    virtual void Unk_9E();                                          // 9E
    virtual void Unk_9F();                                          // 9F
    virtual void Unk_A0();                                          // A0
    virtual void Unk_A1();                                          // A1

    // Sets the 3D when the lock of the reference is free or already held by this thread.
    void Function17fcd0(NiAVObject* a_object, bool a_queue3DTasks)
    {
        if (lock90.TryLock()) {
            Set3D(a_object, a_queue3DTasks);
            lock90.Unlock();
        }
    }

    // The reference as an actor, or null when it is something else.
    Actor* AsActor();

    OBJ_REFR      data;      // 40
    std::uint64_t unk60[6];  // 60
    BSSpinLock    lock90;    // 90
    std::uint64_t unk98;     // 98
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, lock90) == 0x90, "TESObjectREFR::lock90 offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class AIProcess
{
public:
    void SetPlantedExplosive(bool a_set);  // callee at 0x6f6360
};

class Actor : public TESObjectREFR
{
public:
    std::uint64_t unkA0[11];        // 0A0
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Form type of an actor.
constexpr std::uint8_t kActorFormType = 0x3E;

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}

class InventoryEntryData
{
public:
    ~InventoryEntryData();  // callee at 0x228110

    TESBoundObject* object;      // 00
    void*           extraLists;  // 08
    std::int32_t    countDelta;  // 10
    std::uint32_t   unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class VATS
{
public:
    void SetFirstProjectile(Projectile* a_projectile);  // callee at 0x8080c0
    void SetLastProjectile(Projectile* a_projectile);   // callee at 0x808140

    std::uint64_t         unk00[9];         // 00
    Projectile* firstProjectile;  // 48
    Projectile* lastProjectile;   // 50
};
static_assert(offsetof(VATS, firstProjectile) == 0x48, "VATS::firstProjectile offset");

class ShadowSceneNode
{
public:
    void RemoveLight(BSLight* a_light);  // callee at 0x150cff0
};

class TESDataHandler
{
public:
    bool Function1c2280() const;  // callee at 0x1c2280
};

class CombatThreatMap
{
public:
    void RemoveThreat(TESForm* a_form);  // callee at 0x864490
};

class CombatManager
{
public:
    CombatThreatMap* GetThreatMap() const { return threatMap; }

    std::uint64_t    unk00[5];   // 00
    CombatThreatMap* threatMap;  // 28
};

extern VATS*            g_vats31a5720;
extern ShadowSceneNode* g_shadowSceneNode20d68b0;
extern TESDataHandler*  g_dataHandler219ded8;
extern CombatManager*   g_combatManager3254a78;

struct ImpactData;

// A list whose first element is stored in the list itself.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList();  // callee at 0x6d0360 for this instance

    T             item;  // 00
    BSSimpleList* next;  // 08
};

struct NiTransform
{
    float rotate[3][3];  // 00
    float translate[3];  // 24
    float scale;         // 30
};

class Projectile : public TESObjectREFR
{
public:
    enum Flags : std::uint32_t
    {
        kActiveInInventoryBit = 10
    };

    // Allocation contexts the destructor works in.
    static constexpr std::uint32_t kProjectileContext = 0x6D;
    static constexpr std::uint32_t kPhantomContext = 0x34;

    ~Projectile() override;  // compared: 0x7f8e30

    void RemoveImpacts();  // callee at 0x6d1e90

    // The handle of the reference the projectile is meant for.
    BSPointerHandle<TESObjectREFR> GetDesiredTarget() const { return desiredTarget; }

    // One bit of the flag word.
    bool TestFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    BSSimpleList<ImpactData*>        impacts;              // 0A0
    NiTransform                      unk0B0;               // 0B0
    float                            unk0E4;               // 0E4
    NiPointer<bhkSimpleShapePhantom> unk0E8;               // 0E8
    BSSpinLock                       unk0F0;               // 0F0
    float                            velocity[3];          // 0F8
    float                            linearVelocity[3];    // 104
    NiPointer<BSLight>               light;                // 110
    NiPointer<NiRefObject>           unk118;               // 118
    NiPointer<ActorCause>            actorCause;           // 120
    BSPointerHandle<TESObjectREFR>   shooter;              // 128
    BSPointerHandle<TESObjectREFR>   desiredTarget;        // 12C
    BSSoundHandle                    sndHandle;            // 130
    BSSoundHandle                    sndCountdown;         // 13C
    std::uint32_t*                   unk148;               // 148
    InventoryEntryData*              unk150;               // 150
    BGSExplosion*                    explosion;            // 158
    MagicItem*                       spell;                // 160
    std::uint32_t                    castingSource;        // 168
    std::uint32_t                    unk16C;               // 16C
    EffectSetting*                   avEffect;             // 170
    QueuedFilePtr                    projectileDBFiles;    // 178
    ModelDBHandle                    muzzleFlashDBHandle;  // 180
    NiPointer<NiRefObject>           unk188;               // 188
    std::uint32_t                    unk190[17];           // 190
    std::uint32_t                    flags;                // 1D4
    std::uint64_t                    unk1D8;               // 1D8
};
static_assert(offsetof(Projectile, unk0E8) == 0xE8, "Projectile::unk0E8 offset");
static_assert(offsetof(Projectile, light) == 0x110, "Projectile::light offset");
static_assert(offsetof(Projectile, desiredTarget) == 0x12C, "Projectile::desiredTarget offset");
static_assert(offsetof(Projectile, unk188) == 0x188, "Projectile::unk188 offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
