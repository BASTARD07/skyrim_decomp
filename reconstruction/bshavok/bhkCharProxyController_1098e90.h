// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; sibling symbol map; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the inline bhkCharacterProxy::CheckSupport is adapted from the cited sibling body, corrected to the pinned image listing; ScopedWorldReadLock follows the merged bshavok/BhkCharRigidBodyController_109b570.cpp; the rest is an original reconstruction from the listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ScopedWorldReadLock follows the merged bshavok/BhkCharRigidBodyController_109b570.cpp; bhkCharacterProxy::CheckSupport follows the cited sibling body
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_7_o2.cpp:670
// bhkCharProxyController, bhkCharacterController, hkpCharacterProxyListener, bhkCharacterProxy, bhkCharacterPointCollector, bhkWorld: EXE_RTTI
// CheckSupportImpl, GetPositionImpl, SetPositionImpl, GetTransformImpl, SetTransformImpl, GetLinearVelocityImpl, SetLinearVelocityImpl, GetCollisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_09, Unk_0A, Unk_0B, Unk_0C, surfaceInfo, flags, CHARACTER_FLAGS::kCanJump, proxy, unk5A0, unk5A8, a_pos, a_applyCenterOffset, a_forceWarp, a_tranform, a_velocity, a_collisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessConstraintsCallback, ContactPointAddedCallback, ContactPointRemovedCallback, CharacterInteractionCallback, ObjectInteractionCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only their order is used
// bhkRefObject, bhkSerializable, SetReferencedObject, AdjustRefCount, GetWorld1, GetWorld2, referencedObject, serializable, a_object, a_increment, ignoredCollisionStartCollector, unk220, unk228, unk230, unk238: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpSurfaceInfo, supportedState, surfaceNormal, surfaceVelocity, surfaceDistanceExcess, surfaceIsDynamic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ahkpWorld, userData: CRASHLOGGER_PDB(59818@2026.10.24)
// LockForRead, UnlockForRead: SYMBOLS(tesv-2013-map)
// bhkCharacterProxy::CheckSupport, arDirection, arGround, collector: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScopedWorldReadLock, a_owner, world, mode, kRead, GetCharacterProxy, a_rhs, unk000, unk04, unk08, unk35, unk36, unk38, unk010, unk1E0, unk21C, g_vector3337710: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/AhkpCharacterProxy_b9d2b0.h"
#include "gamebryo/nimain/NiObject.h"

class bhkWorld;
class hkReferencedObject;
class hkTransform;

extern const hkVector4 g_vector3337710;  // rva: 0x3337710, points straight down

// A partial view: only the pointer back to the engine's world is named.
class ahkpWorld
{
public:
    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld* GetWorld1();  // 27
    virtual ahkpWorld* GetWorld2();  // 28

    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// A partial view: the members are not declared.
class bhkWorld : public bhkSerializable
{
public:
    void LockForRead();    // 0x104fca0
    void UnlockForRead();  // 0x104fcc0
};

// Holds a world's read lock for the length of a scope; without a world nothing is locked.
class ScopedWorldReadLock
{
public:
    explicit ScopedWorldReadLock(bhkWorld* a_owner) :
        mode(kRead)
    {
        if (a_owner) {
            world = a_owner->GetWorld2();
            if (world && world->userData) {
                world->userData->LockForRead();
            }
        } else {
            world = nullptr;
        }
    }

    ~ScopedWorldReadLock()
    {
        if (world && world->userData) {
            world->userData->UnlockForRead();
        }
    }

private:
    static constexpr std::uint32_t kRead = 0;

    ahkpWorld*    world;  // 00
    std::uint32_t mode;   // 08
};

struct hkpSurfaceInfo
{
    std::uint32_t supportedState;         // 00
    std::uint32_t unk04;                  // 04
    std::uint64_t unk08;                  // 08
    hkVector4     surfaceNormal;          // 10
    hkVector4     surfaceVelocity;        // 20
    float         surfaceDistanceExcess;  // 30
    bool          surfaceIsDynamic;       // 34
    std::uint8_t  unk35;                  // 35
    std::uint16_t unk36;                  // 36
    std::uint64_t unk38;                  // 38
};
static_assert(sizeof(hkpSurfaceInfo) == 0x40, "hkpSurfaceInfo size");

class bhkCharacterPointCollector : public hkpAllCdPointCollector
{
public:
    bhkCharacterPointCollector(const bhkCharacterPointCollector& a_rhs);  // 0x10dd3d0
    ~bhkCharacterPointCollector() override;                               // 0x10dd460

    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
};
static_assert(sizeof(bhkCharacterPointCollector) == 0x240, "bhkCharacterPointCollector size");

class bhkCharacterProxy : public bhkSerializable
{
public:
    // The Havok proxy this object wraps.
    AhkpCharacterProxy_b9d2b0* GetCharacterProxy() const { return reinterpret_cast<AhkpCharacterProxy_b9d2b0*>(referencedObject); }

    // Looks for the ground along arDirection, starting from a copy of the points to ignore.
    void CheckSupport(const hkVector4& arDirection, hkpSurfaceInfo& arGround)
    {
        AhkpCharacterProxy_b9d2b0* proxy = GetCharacterProxy();
        if (proxy) {
            ahkpWorld* world = GetWorld1();
            ScopedWorldReadLock lock(world ? world->userData : nullptr);
            bhkCharacterPointCollector collector(ignoredCollisionStartCollector);
            proxy->CheckSupportWithCollector(arDirection, arGround, collector);
        }
    }

    bhkCharacterPointCollector ignoredCollisionStartCollector;  // 020
};
static_assert(sizeof(bhkCharacterProxy) == 0x260, "bhkCharacterProxy size");

class hkpCharacterProxyListener
{
public:
    virtual ~hkpCharacterProxyListener();         // 00
    virtual void ProcessConstraintsCallback();    // 01
    virtual void ContactPointAddedCallback();     // 02
    virtual void ContactPointRemovedCallback();   // 03
    virtual void CharacterInteractionCallback();  // 04
    virtual void ObjectInteractionCallback();     // 05
};

// A partial view: the second base class is part of unk010, and the virtual functions after 0D are left out.
class alignas(16) bhkCharacterController : public NiRefObject
{
public:
    static constexpr std::uint32_t kCanJump = 1 << 10;

    virtual void GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const = 0;                    // 02
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0;  // 03
    virtual void GetTransformImpl(hkTransform& a_tranform) const = 0;                                      // 04
    virtual void SetTransformImpl(const hkTransform& a_tranform) = 0;                                      // 05
    virtual void GetLinearVelocityImpl(hkVector4& a_velocity) const = 0;                                   // 06
    virtual void SetLinearVelocityImpl(const hkVector4& a_velocity) = 0;                                   // 07
    virtual void GetCollisionFilterInfo(std::uint32_t& a_collisionFilterInfo) const = 0;                   // 08
    virtual void Unk_09() = 0;                                                                             // 09
    virtual void Unk_0A() = 0;                                                                             // 0A
    virtual void Unk_0B() = 0;                                                                             // 0B
    virtual void Unk_0C() = 0;                                                                             // 0C
    virtual void CheckSupportImpl() = 0;                                                                   // 0D

    std::uint8_t   unk010[0x190];  // 010
    hkpSurfaceInfo surfaceInfo;    // 1A0
    std::uint8_t   unk1E0[0x38];   // 1E0
    std::uint32_t  flags;          // 218
    std::uint8_t   unk21C[0x114];  // 21C
};
static_assert(offsetof(bhkCharacterController, surfaceInfo) == 0x1A0, "bhkCharacterController::surfaceInfo offset");
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

class bhkCharProxyController : public hkpCharacterProxyListener, public bhkCharacterController
{
public:
    void CheckSupportImpl() override;  // 0D of the second table; compared: 0x1098e90

    bhkCharacterProxy proxy;   // 340
    void*             unk5A0;  // 5A0
    std::uint64_t     unk5A8;  // 5A8
};
static_assert(offsetof(bhkCharProxyController, proxy) == 0x340, "bhkCharProxyController::proxy offset");
static_assert(sizeof(bhkCharProxyController) == 0x5B0, "bhkCharProxyController size");
