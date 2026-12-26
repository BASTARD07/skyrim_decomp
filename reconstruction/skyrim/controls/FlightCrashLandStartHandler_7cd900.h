// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f60000_c_f4_mnipoint3.cpp:275
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:88845 resembles CollisionFilter::GetGroup (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f60000_c_f4_mnipoint3.cpp:247 resembles BSTerrainEffect::operator new (operatornew) (opened while drafting; CC0-1.0)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESObjectREFR::CreateRefHandle, Actor::GetCollisionFilterInfo, NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, BSTerrainEffect::SetupTerrainEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor, NiAVObject, BSTerrainEffect, ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESObjectREFR::SetPosition2f0ef0: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it SetPosition; the number is an address
// TESObjectREFR::SetRotation, NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::SetInGameFlag1e6b60, TESObjectREFR::IsDragonCrashZoneMarker2e66e0, Actor::GetPathingRequest6a5bc0, BSPathingGoal::GetTargetAngle11cb160: GUESS(low); the number is an address
// CollisionFilter, CollisionFilter::GetGroup, CollisionFilter::filter, BSTSmartPointer::operator->, BSTSmartPointer::operator bool, BSPathingGoal::GetTargetAngle, BSPathingRequest::GetTypeId, PathingRequestFlyLand::groundPoint, NiRefObject::refCount, BSTerrainEffect::operator new, ProcessLists::AddEffect, kNoFavorAllowed: GUESS(low)
// BSTSmartPointer, BSPathingGoal::targetPoint, BSPathingGoal::location, BSPathingRequest::goal, BSTerrainEffect::model: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer::get, BSTSmartPointer::ptr, BSPathingRequest::refCount, BSTerrainEffect::SetFollowNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingLocation, BSPathingGoal, BSPathingRequest, PathingRequestFlyLand: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// BSPathingLocation::unk00, BSPathingGoal::unk0C, BSPathingRequest::unk0C, PathingRequestFlyLand::Function4f6ed0, PathingRequestFlyLand::unk080: GUESS(low); placeholders, purpose unknown
// BSTerrainEffect::Unk02, BSTerrainEffect::Unk03, BSTerrainEffect::Unk04, BSTerrainEffect::Unk05, BSTerrainEffect::Unk06, BSTerrainEffect::Unk07, BSTerrainEffect::Unk08, BSTerrainEffect::Unk09, BSTerrainEffect::Unk0A, BSTerrainEffect::Unk0B, BSTerrainEffect::Unk0C, BSTerrainEffect::Unk0D, BSTerrainEffect::Unk0E, BSTerrainEffect::Unk0F, BSTerrainEffect::Unk10, BSTerrainEffect::Unk11, BSTerrainEffect::Unk12, BSTerrainEffect::Unk13, BSTerrainEffect::Unk14, BSTerrainEffect::Unk15, BSTerrainEffect::Unk16, BSTerrainEffect::Unk17, BSTerrainEffect::Unk18, BSTerrainEffect::Unk19, BSTerrainEffect::Unk1A, BSTerrainEffect::Unk1B, BSTerrainEffect::Unk1C, BSTerrainEffect::Unk1D, BSTerrainEffect::Unk1E, BSTerrainEffect::Unk1F, BSTerrainEffect::Unk20, BSTerrainEffect::Unk21, BSTerrainEffect::Unk22, BSTerrainEffect::Unk23, BSTerrainEffect::Unk24, BSTerrainEffect::Unk25, BSTerrainEffect::Unk26, BSTerrainEffect::Unk27, BSTerrainEffect::Unk28, BSTerrainEffect::Unk29, BSTerrainEffect::Unk2A, BSTerrainEffect::Unk2B, BSTerrainEffect::Unk2C, BSTerrainEffect::Unk2D, BSTerrainEffect::Unk2E, BSTerrainEffect::Unk2F, BSTerrainEffect::Unk30, BSTerrainEffect::Unk31, BSTerrainEffect::Unk32, BSTerrainEffect::Unk33, BSTerrainEffect::Unk34, BSTerrainEffect::Unk35, BSTerrainEffect::unk10, BSTerrainEffect::unk90: GUESS(low); placeholders, purpose unknown
// PathingRequestFlyLand::landingRef, FlightCrashLandStartHandler::ExecuteHandler: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// FlightCrashLandStartHandler: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// g_processLists219e570, g_crashEffectFile20b8b28, g_dragonBoneName193b3d8: GUESS(low); data named after its use, with its address
// a_x, a_y, a_z, a_position, a_flag, a_set, a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_angle, a_request, a_from, a_root, a_size, a_node, a_fileName, a_target, a_collisionGroup, a_effect, a_actor, a_parameter: GUESS(low)
// FlightCrashLandStartHandler::ExecuteHandler: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of executeHandler, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f60000_c_f4_mnipoint3.cpp:275 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void                           SetPosition2f0ef0(const NiPoint3& a_position);  // callee at 0x2f0ef0
    void                           SetRotation(const NiPoint3& a_angle);           // callee at 0x2f0c30
    void                           SetInGameFlag1e6b60(std::uint16_t a_flag, bool a_set);  // callee at 0x1e6b60
    bool                           IsDragonCrashZoneMarker2e66e0() const;          // callee at 0x2e66e0
    BSPointerHandle<TESObjectREFR> CreateRefHandle();                              // callee at 0x2f60c0
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR size");

// What an object collides with; the upper half is the group it belongs to.
class CollisionFilter
{
public:
    std::uint32_t GetGroup() const { return filter >> 16; }

    std::uint32_t filter;  // 00
};

class BSPathingRequest;

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer()
    {
        T* const object = ptr;
        if (object && _InterlockedDecrement(&object->refCount) == 0) {  // the count is shared between threads
            delete object;
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class Actor : public TESObjectREFR
{
public:
    bool            GetPathingRequest6a5bc0(BSTSmartPointer<BSPathingRequest>& a_request);  // callee at 0x6a5bc0
    CollisionFilter GetCollisionFilterInfo();                                               // callee at 0x690be0
};

class BSPathingLocation
{
public:
    std::uint8_t unk00[0x28];  // 00
};

// Where a path leads to.
class BSPathingGoal
{
public:
    // The heading to take at the end of the path, seen from the given place.
    float GetTargetAngle11cb160(const BSPathingLocation& a_from) const;  // callee at 0x11cb160
    float GetTargetAngle() const { return GetTargetAngle11cb160(location); }

    NiPoint3          targetPoint;  // 00
    float             unk0C;        // 0C
    BSPathingLocation location;     // 10
};

// An order to find a path.
class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();              // 00
    virtual std::uint32_t GetTypeId() const;  // 01

    // volatile: shared between threads and only changed by the interlocked intrinsics, which take a volatile long
    volatile long refCount;     // 08
    std::uint8_t  unk0C[0x3C];  // 0C
    BSPathingGoal goal;         // 48
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "goal offset");

// An order to fly somewhere and land there.
class PathingRequestFlyLand : public BSPathingRequest
{
public:
    static std::uint32_t Function4f6ed0();  // callee at 0x4f6ed0

    std::uint8_t                   unk080[0xA8];  // 080
    BSPointerHandle<TESObjectREFR> landingRef;    // 128
    NiPoint3                       groundPoint;   // 12C
};
static_assert(offsetof(PathingRequestFlyLand, landingRef) == 0x128, "landingRef offset");
static_assert(offsetof(PathingRequestFlyLand, groundPoint) == 0x12C, "groundPoint offset");

// A counted object of the scene.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }  // the count is shared between threads
    void DecRefCount()
    {
        const long remaining = _InterlockedDecrement(&refCount);  // the count is shared between threads
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // volatile: shared between threads and only changed by the interlocked intrinsics, which take a volatile long
    volatile long refCount;  // 08
};

class NiAVObject : public NiRefObject
{
public:
    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);  // callee at 0xfddac0
};

// Dust and debris that a landing throws up.
class BSTerrainEffect : public NiRefObject
{
public:
    BSTerrainEffect();  // callee at 0x4b6ec0

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void SetFollowNode(NiAVObject* a_node);  // callee at 0x4b7590

    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual void Unk15();  // 15
    virtual void Unk16();  // 16
    virtual void Unk17();  // 17
    virtual void Unk18();  // 18
    virtual void Unk19();  // 19
    virtual void Unk1A();  // 1A
    virtual void Unk1B();  // 1B
    virtual void Unk1C();  // 1C
    virtual void Unk1D();  // 1D
    virtual void Unk1E();  // 1E
    virtual void Unk1F();  // 1F
    virtual void Unk20();  // 20
    virtual void Unk21();  // 21
    virtual void Unk22();  // 22
    virtual void Unk23();  // 23
    virtual void Unk24();  // 24
    virtual void Unk25();  // 25
    virtual void Unk26();  // 26
    virtual void Unk27();  // 27
    virtual void Unk28();  // 28
    virtual void Unk29();  // 29
    virtual void Unk2A();  // 2A
    virtual void Unk2B();  // 2B
    virtual void Unk2C();  // 2C
    virtual void Unk2D();  // 2D
    virtual void Unk2E();  // 2E
    virtual void Unk2F();  // 2F
    virtual void Unk30();  // 30
    virtual void Unk31();  // 31
    virtual void Unk32();  // 32
    virtual void Unk33();  // 33
    virtual void Unk34();  // 34
    virtual void Unk35();  // 35
    // Loads the effect for the given object. False if that fails.
    virtual bool SetupTerrainEffect(const char* a_fileName, const BSPointerHandle<TESObjectREFR>& a_target, std::uint32_t a_collisionGroup);  // 36

    std::uint8_t unk10[0x78];  // 10
    NiAVObject*  model;        // 88
    std::uint8_t unk90[0x28];  // 90
};
static_assert(sizeof(BSTerrainEffect) == 0xB8, "BSTerrainEffect size");

class ProcessLists
{
public:
    void AddEffect(BSTerrainEffect* a_effect);  // callee at 0x784ad0
};

// Handles the moment in which a dragon that was shot down hits the ground.
class FlightCrashLandStartHandler
{
public:
    virtual ~FlightCrashLandStartHandler();                                        // 00
    virtual bool ExecuteHandler(Actor& a_actor, const BSFixedString& a_parameter);  // 01
};
