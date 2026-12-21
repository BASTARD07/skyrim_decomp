// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; partial views below are cut to what the function uses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLimbIKModifierUtility, BSILimbIKModifierSingleton, BSTSingletonSDM, BSLimbIKModifierUtilityCastInfo, BSLimbIKModifierCastInfo: EXE_RTTI
// hkbContext::character, hkbCharacter::behaviorGraph, hkbNode::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// BShkbAnimationGraph::holder, hkBool, hkAabb, hkpWorld::broadPhase: CRASHLOGGER_PDB(59818@2026.10.24)
// hkLifoAllocator::slabSize, hkLifoAllocator::cur, hkLifoAllocator::end, hkMemoryRouter::stack: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, Actor, TESObjectREFR::parentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorld: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorld, hkpBroadPhase, hkbCharacter, hkbBehaviorGraph, hkbContext, BShkbAnimationGraph, hkLifoAllocator, hkMemoryRouter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// Unk_01, Unk_02, Unk_03, Unk_29, Unk_2A, Unk_33: GUESS(low); placeholders named by vtable slot
// bhkWorld::Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, Unk_32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); placeholders named by vtable slot
// hkpBroadPhase::Unk_01 - Unk_19, Unk_1B: GUESS(low); placeholders named by vtable slot
// hkpBroadPhase::GetAabbCacheSize, hkpBroadPhase::CalcAabbCache: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkLifoAllocator::AllocateFromSlab, AllocateFromNewSlab, ScopedWorldReadLock, kActorCharacter, AsCharacter: GUESS(low)
// BSLimbIKModifierUtilityCastInfo::collisionGroup, world, BSLimbIKModifierUtilityCastInfo::aabbCache, aabbCacheSize, unk00, unk000, unk010, unk020, unk08: GUESS(low)
// FilterInfo690be0, Function104fca0, Function104fcc0: GUESS(low); the names the reconstructed callees carry on main
// Actor::GetCollisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name the reconstructed callee carries on main
// MemoryManager, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMemoryRouter, g_memoryManager, g_memoryManagerGuard, InitMemoryManager, g_hkMemoryRouterTlsSlot, g_havokWorldScale: GUESS(low)
// BSLimbIKModifierUtility and BSLimbIKModifierUtilityCastInfo are also declared by the neighbour units 552760, 552da0 and 5525c0;
// this unit keeps its own view (inline cast-info constructor, slots 2 and 3) instead of changing their shared headers.
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bshavok/bhkCharacterController.h"
#include "gamebryo/nianimation/BSILimbIKModifierSingleton.h"
#include "gamebryo/nianimation/BSLimbIKModifierCastInfo.h"
#include "skyrim_shared/world/TESObjectCELL.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// The game heap the class-level operator new draws from, with its once-init guard.
class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};
extern MemoryManager g_memoryManager;
extern std::int32_t  g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);

// Havok's havok-units-per-game-unit factor, as a vector.
extern const hkVector4 g_havokWorldScale;

class hkBool
{
public:
    hkBool(bool a_value) : value(a_value ? 1 : 0) {}

    char value;  // 00
};
static_assert(sizeof(hkBool) == 1, "hkBool size");

class hkAabb
{
public:
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};
static_assert(sizeof(hkAabb) == 0x20, "hkAabb size");

// The per-thread stack allocator: bump allocation in 128-byte steps inside the current slab.
class hkLifoAllocator
{
public:
    virtual ~hkLifoAllocator();  // 00

    void* AllocateFromNewSlab(std::int32_t a_size);

    // Takes a_size bytes, rounded up to 128, from the current slab, or from a new one when it does not fit.
    void* AllocateFromSlab(std::int32_t a_size)
    {
        std::int32_t size = (a_size + 127) & ~127;
        void* block = cur;
        void* next = static_cast<char*>(block) + size;
        if (size <= slabSize && next <= end) {
            cur = next;
            return block;
        }
        return AllocateFromNewSlab(size);
    }

    void*        unk08;     // 08
    std::int32_t slabSize;  // 10
    void*        cur;       // 18
    void*        end;       // 20
};

struct hkMemoryRouter
{
    hkLifoAllocator stack;  // 00
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;

// Returns the calling thread's Havok memory router.
inline hkMemoryRouter& GetMemoryRouter()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
}

class hkpBroadPhase : public hkReferencedObject
{
public:
    virtual void         Unk_01();
    virtual void         Unk_02();
    virtual void         Unk_03();
    virtual void         Unk_04();
    virtual void         Unk_05();
    virtual void         Unk_06();
    virtual void         Unk_07();
    virtual void         Unk_08();
    virtual void         Unk_09();
    virtual void         Unk_0A();
    virtual void         Unk_0B();
    virtual void         Unk_0C();
    virtual void         Unk_0D();
    virtual void         Unk_0E();
    virtual void         Unk_0F();
    virtual void         Unk_10();
    virtual void         Unk_11();
    virtual void         Unk_12();
    virtual void         Unk_13();
    virtual void         Unk_14();
    virtual void         Unk_15();
    virtual void         Unk_16();
    virtual void         Unk_17();
    virtual void         Unk_18();
    virtual void         Unk_19();
    virtual std::int32_t GetAabbCacheSize() const;                                         // 1A
    virtual void         Unk_1B();
    virtual void         CalcAabbCache(const hkAabb& a_aabb, unsigned char* a_cache) const;  // 1C
};

class hkpWorld : public hkReferencedObject
{
public:
    std::uint8_t   unk010[0x78];  // 010
    hkpBroadPhase* broadPhase;    // 088
};
static_assert(offsetof(hkpWorld, broadPhase) == 0x88, "hkpWorld::broadPhase offset");

class bhkPickData;

class bhkWorld : public bhkSerializable
{
public:
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33(bhkPickData& a_pickData);  // 33

    void Function104fca0();
    void Function104fcc0();
};

// Holds the physics world locked for reading while it is in scope.
class ScopedWorldReadLock
{
public:
    explicit ScopedWorldReadLock(bhkWorld* a_world) : unk08(0)
    {
        world = a_world->GetWorld2();
        if (world && world->getUserData()) {
            static_cast<bhkWorld*>(world->getUserData())->Function104fca0();
        }
    }

    ~ScopedWorldReadLock()
    {
        if (world && world->getUserData()) {
            static_cast<bhkWorld*>(world->getUserData())->Function104fcc0();
        }
    }

    ahkpWorld*    world;  // 00
    std::uint32_t unk08;  // 08
};

// The value the collision filter info getter returns; the high half is the collision group.
struct FilterInfo690be0
{
    std::uint32_t value;  // 00
};

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t   unk020[0x40];  // 020
    TESObjectCELL* parentCell;    // 060
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class Actor : public TESObjectREFR
{
public:
    FilterInfo690be0 GetCollisionFilterInfo();
};

constexpr std::uint8_t kActorCharacter = 0x3E;

// Returns a_form when it is a character, otherwise null.
inline Actor* AsCharacter(Actor* a_form)
{
    return a_form->formType == kActorCharacter ? a_form : nullptr;
}

class BShkbAnimationGraph
{
public:
    std::uint8_t unk000[0x210];  // 000
    Actor*       holder;         // 210
};
static_assert(offsetof(BShkbAnimationGraph, holder) == 0x210, "BShkbAnimationGraph::holder offset");

class hkbBehaviorGraph
{
public:
    std::uint8_t         unk00[0x30];  // 00
    BShkbAnimationGraph* userData;     // 30
};

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

// What the preparation in 0x5527d0 hands to the cast: the caster's collision group, its physics world
// and the broad-phase cache around the cast.
class BSLimbIKModifierUtilityCastInfo : public BSLimbIKModifierCastInfo
{
public:
    // Non-throwing: 0x5527d0 checks the result for null before it runs the constructor.
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryManagerGuard != 2) {
            InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
    }

    BSLimbIKModifierUtilityCastInfo() : collisionGroup(0), world(nullptr), aabbCache(nullptr), aabbCacheSize(0) {}

    std::uint32_t  collisionGroup;  // 08
    bhkWorld*      world;           // 10
    unsigned char* aabbCache;       // 18
    std::int32_t   aabbCacheSize;   // 20
};
static_assert(offsetof(BSLimbIKModifierUtilityCastInfo, aabbCacheSize) == 0x20, "aabbCacheSize offset");
static_assert(sizeof(BSLimbIKModifierUtilityCastInfo) == 0x28, "BSLimbIKModifierUtilityCastInfo size");

template <class T>
struct BSTSingletonSDM
{
};

class BSLimbIKModifierUtility : public BSILimbIKModifierSingleton, public BSTSingletonSDM<BSLimbIKModifierUtility>
{
public:
    // The base declares slots 1 to 3 pure; its shared header lists only the destructor.
    virtual float  Unk_01() const;
    virtual hkBool Unk_02(BSLimbIKModifierCastInfo*& a_castInfo, const hkbContext& a_context, const hkVector4& a_from, const hkVector4& a_to);
    virtual hkBool Unk_03(BSLimbIKModifierCastInfo* a_castInfo, hkVector4 a_from, hkVector4 a_to, float& a_hitFraction, hkVector4& a_normal);
};
