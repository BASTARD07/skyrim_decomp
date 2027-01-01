// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing and the cited sibling body, which makes the body of a later engine; the classes of the physics wrappers follow the merged units named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_c_f4.cpp:277 (PlayerCamera::MovePhysicsBodyToWorld)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_c_o2_mnipoint3copy-nipoint3ops.cpp:58 (NiToHk, the same conversion as SetGamePosition; cited by the merged PlayerCamera_8fb0c0.h, not opened here)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006a0000_o2.cpp:39862 (CharController::SetPositionNi, of the same shape as SetGamePosition; cited by the merged PlayerCamera_8fb0c0.h, not opened here)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_d_o2.cpp:196 (PlayerCamera::UpdateCameraRigidBodyPos, through the merged unit of 0x8fb0c0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operatornew (the global operator new; found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: PlayerCamera::UpdateCameraRigidBodyPos and SetGamePosition, from the merged skyrim/camera/PlayerCamera_8fb0c0.h and .cpp; the constructors of the shape classes, from the merged bshavok/bhkSphereShape_804730.h; bhkRigidBody::bhkRigidBody, from the merged bshavok/bhkRigidBody_2f7c40.cpp; bhkCinfoArray, from the merged bshavok/bhkRigidBody.h
// PlayerCamera, PlayerCamera::cameraTarget, PlayerCamera::rigidBody: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view; declared again because the merged PlayerCamera_8f9310.h does not declare this function
// PlayerCamera::UpdateCameraRigidBodyPos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCamera::CreateCameraRigidBody, PlayerCamera::unk000, PlayerCamera::unk040: GUESS(low)
// bhkRefObject, bhkSerializable, bhkShape, bhkSphereRepShape, bhkConvexShape, bhkSphereShape, bhkWorldObject, bhkEntity, bhkRigidBody: STANDIN EXE_RTTI; no merged header has the shape and the body with the constructors that are inlined here
// SetReferencedObject, AdjustRefCount, referencedObject, GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, Unk_32, bhkShape::materialID, GetPosition, GetRotation, SetPosition, SetLinearVelocity, ahkpWorld, bhkWorld, hkReferencedObject, TESObjectCELL::GetbhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL: STANDIN EXE_RTTI; partial view
// bhkRigidBodyCinfo: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name, seen in search results only
// bhkRigidBody::setActivated: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCinfo, cinfo, sInstanceCount, bhkSphereShapeCinfo, bhkSphereShapeCinfo::materialID, radius, bhkCinfoArray, Release, FreeElements, HavokBodySettings, SetShape, SetCollisionFilterInfo, properties, bhkRigidBodyCinfo::rigidBody, bhkRigidBody::constraints, bhkWorldObject::unk20, a_size: GUESS(low); most of them as in the merged bshavok/bhkRigidBody.h
// collisionFilterInfo, shape, mass, motionType, enableDeactivation, solverSetting, collisionQuality, unk10, unk28, unkA4, unkD0: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// kCameraMemoryContext, kGameToHavokScale, kCameraShapeRadius, kCameraCollisionFilter, kMotionKeyframed, kQualityKeyframedReporting, SetGamePosition, g_zeroVector19ba670: GUESS(low)
// bhkWorldObject::bhkWorldObject: the merged unit of 0x1047aa0 spells the class with a capital letter; the name here is the one in the run-time type information
// getAllocator: GUESS(low); from bshavok/hkContainerHeapAllocator.h
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "bshavok/hkArray.h"
#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkVector4.h"
#include "gamebryo/nimain/NiObject_eeae90.h"
#include "skyrim_shared/refs/HandleManager18ff80_18ff80.h"

// Objects take their storage from the game's heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

class ahkpWorld;
class bhkWorld;
class hkReferencedObject;

// The base of the records that the wrappers build their Havok objects from.
struct bhkCinfo
{
};

class bhkRefObject : public NiObject
{
public:
    bhkRefObject();  // callee at 0x1082510

    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

class bhkSerializable : public bhkRefObject
{
public:
    bhkSerializable() : cinfo(nullptr) {}

    virtual ahkpWorld*    GetWorld1();                     // 27
    virtual ahkpWorld*    GetWorld2();                     // 28
    virtual bool          MoveToWorld(bhkWorld* a_world);  // 29
    virtual void          RemoveFromCurrentWorld();        // 2A
    virtual void          Unk_2B(bool a_free);             // 2B
    virtual std::uint32_t Unk_2C();                        // 2C
    virtual std::uint32_t Unk_2D(NiStream& a_stream);      // 2D
    virtual void          Unk_2E(bhkCinfo* a_cinfo) = 0;   // 2E, builds the Havok object
    virtual bhkCinfo*     Unk_2F(bool& a_created) = 0;     // 2F
    virtual void          Unk_30();                        // 30
    virtual void          Unk_31(bhkCinfo* a_cinfo);       // 31

    bhkCinfo* cinfo;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkShape : public bhkSerializable
{
public:
    // Counts the new shape.
    bhkShape() : materialID(0) { ++sInstanceCount; }

    static std::int32_t sInstanceCount;  // rva: 0x3337858

    std::uint32_t materialID;  // 20
};

class bhkSphereRepShape : public bhkShape
{
public:
    // Counts the new shape.
    bhkSphereRepShape() { ++sInstanceCount; }

    static std::int32_t sInstanceCount;  // rva: 0x33378c8
};

class bhkConvexShape : public bhkSphereRepShape
{
public:
    // Counts the new shape.
    bhkConvexShape() { ++sInstanceCount; }

    static std::int32_t sInstanceCount;  // rva: 0x33378e0
};

struct bhkSphereShapeCinfo : bhkCinfo
{
    // Takes the radius in Havok units.
    explicit bhkSphereShapeCinfo(float a_radius) : materialID(0), radius(a_radius) {}

    std::uint32_t materialID;  // 00
    float         radius;      // 04
};

class bhkSphereShape : public bhkConvexShape
{
public:
    // Counts the new shape.
    bhkSphereShape() { ++sInstanceCount; }

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F

    static std::int32_t sInstanceCount;  // rva: 0x3337978
};
static_assert(sizeof(bhkSphereShape) == 0x28, "bhkSphereShape size");

// An array that is empty when built and gives its storage back when destroyed.
template <class T>
struct bhkCinfoArray : hkArray<T>
{
    ~bhkCinfoArray() { Release(); }

    // noexcept: the exception data has a terminate state that covers this call
    void Release() noexcept
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            FreeElements(this->_data, this->_capacityAndFlags & 0x3FFFFFFF);
        }
        this->_data = nullptr;
        this->_capacityAndFlags = hkArray<T>::kDontDeallocate;
    }

    static void FreeElements(T* a_data, std::int32_t a_count)
    {
        hkContainerHeapAllocator::getAllocator().BufFree(a_data, a_count * static_cast<int>(sizeof(T)));
    }
};

// What Havok needs to build a rigid body. Partial view: the members this unit does not set are left out.
struct HavokBodySettings
{
    std::uint32_t       collisionFilterInfo;  // 00
    hkReferencedObject* shape;                // 08
    std::uint8_t        unk10[0x90];          // 10
    float               mass;                 // A0
    std::uint8_t        unkA4[0x28];          // A4
    std::int8_t         motionType;           // CC
    bool                enableDeactivation;   // CD
    std::int8_t         solverSetting;        // CE
    std::int8_t         collisionQuality;     // CF
    std::uint8_t        unkD0[0x10];          // D0
};
static_assert(sizeof(HavokBodySettings) == 0xE0, "HavokBodySettings size");

// The record a rigid body is built from.
struct bhkRigidBodyCinfo : bhkCinfo
{
    bhkRigidBodyCinfo();  // callee at 0x1055d90

    // Sets the shape in both halves of the record.
    void SetShape(hkReferencedObject* a_shape)
    {
        shape = a_shape;
        rigidBody.shape = a_shape;
    }

    // Sets the collision filter in both halves of the record.
    void SetCollisionFilterInfo(std::uint32_t a_filter)
    {
        collisionFilterInfo = a_filter;
        rigidBody.collisionFilterInfo = a_filter;
    }

    std::uint32_t                collisionFilterInfo;  // 00
    hkReferencedObject*          shape;                // 08
    std::uint8_t                 unk10;                // 10
    bhkCinfoArray<std::uint64_t> properties;           // 18
    std::uint8_t                 unk28[0x8];           // 28
    HavokBodySettings            rigidBody;            // 30
};
static_assert(offsetof(bhkRigidBodyCinfo, properties) == 0x18, "bhkRigidBodyCinfo::properties offset");
static_assert(offsetof(bhkRigidBodyCinfo, rigidBody) == 0x30, "bhkRigidBodyCinfo::rigidBody offset");
static_assert(sizeof(bhkRigidBodyCinfo) == 0x110, "bhkRigidBodyCinfo size");

class bhkWorldObject : public bhkSerializable
{
public:
    bhkWorldObject();            // callee at 0x1047aa0
    ~bhkWorldObject() override;  // 00

    virtual bool Unk_32(bhkWorld* a_world);  // 32

    std::uint64_t unk20;  // 20
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

class bhkEntity : public bhkWorldObject
{
public:
    // Counts the new object.
    bhkEntity() { ++sInstanceCount; }

    static std::int32_t sInstanceCount;  // rva: 0x3337880
};

class bhkRigidBody : public bhkEntity
{
public:
    // Builds the Havok body from the record and counts the new object.
    explicit bhkRigidBody(bhkRigidBodyCinfo* a_cinfo)
    {
        Unk_2E(a_cinfo);
        ++sInstanceCount;
    }

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E, callee at 0x10572a0
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F

    virtual void GetPosition(hkVector4& a_outPosition);     // 33
    virtual void GetRotation(hkVector4& a_outRotation);     // 34
    virtual void SetPosition(const hkVector4& a_position);  // 35

    void setActivated(bool a_activate);                 // callee at 0x1058cd0
    void SetLinearVelocity(const hkVector4& a_newVel);  // callee at 0x1058d70

    static std::int32_t sInstanceCount;  // rva: 0x3337670

    BSTArray<void*> constraints;  // 28
};
static_assert(sizeof(bhkRigidBody) == 0x40, "bhkRigidBody size");

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

// Partial view: the base classes are part of unk000.
class PlayerCamera
{
public:
    void CreateCameraRigidBody();     // compared: 0x8fad00
    void UpdateCameraRigidBodyPos();  // inlined; the compared copy is at 0x8fb0c0

    std::uint8_t            unk000[0x3C];  // 000
    BSPointerHandle<Actor>  cameraTarget;  // 03C
    std::uint8_t            unk040[0xE8];  // 040
    NiPointer<bhkRigidBody> rigidBody;     // 128
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");
static_assert(offsetof(PlayerCamera, rigidBody) == 0x128, "PlayerCamera::rigidBody offset");

// The allocation context of the camera's physics work.
constexpr std::uint32_t kCameraMemoryContext = 0x33;
// Game units to Havok units.
constexpr float kGameToHavokScale = 0.0142875f;
// The radius of the camera's sphere in Havok units.
constexpr float kCameraShapeRadius = 0.001f;
// The collision filter of the camera's body: layer 36, group 3.
constexpr std::uint32_t kCameraCollisionFilter = 0x30024;

constexpr std::int8_t kMotionKeyframed = 4;
constexpr std::int8_t kQualityKeyframedReporting = 9;

extern const hkVector4 g_zeroVector19ba670;  // rva: 0x19ba670

// Moves a rigid body to a game position; the fourth part of the Havok position is not used and stays zero.
inline void SetGamePosition(bhkRigidBody* a_body, const NiPoint3& a_position)
{
    hkVector4 scaled;
    scaled.quad[0] = a_position.x * kGameToHavokScale;
    scaled.quad[1] = a_position.y * kGameToHavokScale;
    scaled.quad[2] = a_position.z * kGameToHavokScale;
    scaled.quad[3] = 0.0f;
    a_body->SetPosition(scaled);
}

// Moves the camera's rigid body to the actor the camera follows and stops it there.
inline void PlayerCamera::UpdateCameraRigidBodyPos()
{
    NiPointer<Actor> target;
    if (HandleManager18ff80<Actor>::GetSmartPointer(cameraTarget, target)) {
        AutoMemContext context(kCameraMemoryContext);
        SetGamePosition(rigidBody.get(), target->data.location);
        rigidBody->SetLinearVelocity(g_zeroVector19ba670);
    }
}
