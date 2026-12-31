// Source exposure: mixed (a Fallout New Vegas sibling source; community headers; the executable's run-time type information; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing: planes, the collision object and the memory contexts are Skyrim's
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors of the shapes and BuildShapeWrapper after the merged bshavok/bhkSphereShape_7e1e60.h; bhkCinfoArray after the merged bshavok/bhkRigidBody.h; hkVector4 and ToHavok after the merged ConeProjectile_7e2920.h; the virtual slots of TESObjectREFR after the merged TESObjectREFR_2e6f30.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00560000_o2_od_oy_noo2_variant.cpp:434
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_e_f4_mbsfixedstring-bstarray.cpp:238 resembles BSXFlags::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:6 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141010000_2_f5_mbstarray-nipoint3a-nipoint3copy-nipoint3ops-nipoint3.cpp:206 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f00bd0.cpp:1158 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401ef4e0.cpp:1725 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, bhkWorldObject, bhkEntity, bhkRigidBody, bhkBoxShape, hkpShape, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, declared here because the merged ones lack the constructors and methods called below
// bhkRigidBodyCinfo, HavokBodySettings, shape, rigidBody, collisionFilterInfo, motionType: STANDIN GUESS(low); the names of the merged bshavok/bhkRigidBody.h and bshavok/bhkBoxShape_2f7b70.h, up to the values used here
// hkpShape::userData, hkpShape::type, OBJ_REFR, data, parentCell, extraList, angle, location, objectReference, Get3D2, SetPosition, SetRotation, GetPosition, GetRotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Predestroy, GetEditorLocation1, UpdateSoundCallBack, SetDialogueWithPlayer, DamageObject, GetFullLODRef, GetSequencer, HasKeywordHelper, CheckForCurrentAliasPackage, GetCurrentScene, SetCurrentScene, UpdateInDialogue, GetExclusiveBranch, SetExclusiveBranch, PauseCurrentDialogue, SetActorCause, GetActorCause, GetStartingLocation, SetStartingPosition, RemoveItem, DoTrap1, AddObjectToContainer, GetLookingAtLocation, GetMagicCaster, GetMagicTarget, IsChild, GetFaceNodeSkinned, GetFaceNode, GetFaceGenAnimationData, InitHavok, Load3D, Release3DRelatedData, Set3D, ShouldBackgroundClone, Get3D1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged TESObjectREFR_2e6f30.h
// a_endSceneAction, a_flag, a_forceGreet, a_topic, a_objectHealth, a_keyword, a_scene, a_response, a_unused, a_branch, a_cause, a_pos, a_item, a_count, a_reason, a_extraList, a_moveToRef, a_dropLoc, a_rotate, a_object, a_fromRefr, a_source, a_backgroundLoading, a_queue3DTasks, a_firstPerson, a_world, a_position, a_rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject, bhkSerializable, bhkShape, bhkSphereRepShape, bhkConvexShape, bhkSphereShape: EXE_RTTI STANDIN; as in the merged bshavok/bhkSphereShape_7e1e60.h, which cannot be included: its constructor first stores the radius, and the image does not
// SetReferencedObject, AdjustRefCount, referencedObject, GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld, bhkWorld, hkpWorld, ahkpWorld, a_increment, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCinfo, bhkSphereShapeCinfo, bhkSphereShapeCinfo::radius, bhkSerializable::cinfo, objectCount, BuildShapeWrapper, a_wrapper, a_cinfo, a_created, info, a_radius, a_free, kHavokScale: GUESS(low); as in that merged header
// bhkCinfoArray, bhkCinfoProperty, properties, Release, FreeElements: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// BaseExtraList, BaseExtraList::data, presence, BSExtraData, PresenceBitfield, _extraData, _lock, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/forms/ExtraDataList_1e1fd0.h
// bhkConstraintArray, constraints: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// TESObjectREFR::SetScale, a_scale: CRASHLOGGER_PDB(59818@2026.10.24)
// BodyMotionType, kMotionFixed, Unk_*: GUESS(low); as in the merged headers
// InitHavokForPrimitiveTrigger: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); there with the class name in front of it, in a view of the reference with another name
// UpdateObjectUpwards, AddExtraData, GetPrimitive, GetCollisionData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSXFlags, NiAVObject, BGSPrimitive: EXE_RTTI STANDIN; partial views
// kHavok, NiAVObject::local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraData, NiIntegerExtraData, NiObjectNET, NiObjectNET::name, controllers, extra, extraDataSize, maxSize, NiTimeController, parent, parentIndex, collisionObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, because the merged gamebryo/nimain/NiAVObject_193770.h lacks AddExtraData
// NiExtraData::name, NiIntegerExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiUpdateData, NiUpdateData::time, NiUpdateData::flags, TESObjectCELL, GetbhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CollisionData, layer, a_size, a_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4, quad, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged ConeProjectile_7e2920.h
// Function2f6800, ToHavok, PRIMITIVE_TYPE, kNone, kBox, kSphere, kPlane, BGSPrimitive::type, extents: GUESS(low)
// result, a_point, a_extraData, a_halfExtents, a_cinfo, a_created, a_body, a_root, unk*: GUESS(low)
// AutoMemContext, MemoryManager, NiObject, bhkCollisionObject, hkArray, hkArrayUtil, hkContainerHeapAllocator, getAllocator, BSTArrayBase, BSTArrayHeapAllocator, BSReadWriteLock, hkReferencedObject, TESForm, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, NiPoint3, NiMatrix3, NiTransform, NiQuaternion: from the included headers, labelled there
// TESFullName, fullName, GetFullNameLength, GetFullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bshavok/CellMopp_3fac90.h"
#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"
#include "../../bshavok/hkReferencedObject_aa26b0.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiObject_150ed00.h"
#include "../../gamebryo/nimain/NiTransform_3508d0.h"
#include "../forms/TESForm.h"
#include "BSHandleRefObject.h"

class ActorCause;
class BGSAnimationSequencer;
class BGSDialogueBranch;
class BGSKeyword;
class BGSLocation;
class BGSScene;
class BSExtraData;
class BSFaceGenAnimationData;
class BSFaceGenNiNode;
class DialogueResponse;
class MagicCaster;
class MagicTarget;
class NiTimeController;
class TESBoundObject;
class TESObjectREFR;
class TESPackage;
class TESTopicInfo;
class TrapData;
class ahkpWorld;
class bhkWorld;
struct PresenceBitfield;
class hkpWorld;
template <class T>
class BSPointerHandle;
enum class ITEM_REMOVE_REASON : std::int32_t;
namespace MagicSystem
{
enum class CastingSource : std::int32_t;
}

// Turns game units into the units of the physics library.
constexpr float kHavokScale = 0.0142875f;

// Four floats that the physics library handles together.
struct hkVector4
{
    hkVector4() {}
    hkVector4(const hkVector4& a_rhs) : quad(a_rhs.quad) {}

    // Copies all four lanes.
    hkVector4& operator=(const hkVector4& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    __m128 quad;  // 00
};

// The point in the units of the physics library.
inline hkVector4 ToHavok(const NiPoint3& a_point)
{
    hkVector4 result;
    result.quad.m128_f32[0] = a_point.x * kHavokScale;
    result.quad.m128_f32[1] = a_point.y * kHavokScale;
    result.quad.m128_f32[2] = a_point.z * kHavokScale;
    result.quad.m128_f32[3] = 0.0f;
    return result;
}

// What an update of the scene is told.
struct NiUpdateData
{
    float         time = 0.0f;  // 0
    std::uint32_t flags = 0;    // 4
};

// Something more that an object of the scene carries, under a name.
class NiExtraData : public NiObject
{
public:
    const char* name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// Such a thing that is one number.
class NiIntegerExtraData : public NiExtraData
{
public:
    std::uint32_t value;  // 18
};
static_assert(sizeof(NiIntegerExtraData) == 0x20, "NiIntegerExtraData size");

// Flags about what an object of the scene brings along.
class BSXFlags : public NiIntegerExtraData
{
public:
    static constexpr std::uint32_t kHavok = 1 << 1;

    BSXFlags();  // callee at 0xfd2ec0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(BSXFlags) == 0x20, "BSXFlags size");

// An object with a name, controllers and extra data. Partial view.
class NiObjectNET : public NiObject
{
public:
    bool AddExtraData(NiExtraData* a_extraData);  // callee at 0xeead40

    const char*       name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// An object of the scene. Partial view.
class NiAVObject : public NiObjectNET
{
public:
    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930

    NiNode*            parent;           // 30
    std::uint32_t      parentIndex;      // 38
    NiCollisionObject* collisionObject;  // 40
    NiTransform        local;            // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

// A simple body that a reference can have instead of a model.
class BGSPrimitive
{
public:
    enum class PRIMITIVE_TYPE : std::uint32_t
    {
        kNone = 0,
        kBox = 1,
        kSphere = 2,
        kPlane = 3
    };

    std::uint64_t  unk00;    // 00
    PRIMITIVE_TYPE type;     // 08
    NiPoint3       extents;  // 0C
};
static_assert(offsetof(BGSPrimitive, extents) == 0x0C, "BGSPrimitive::extents offset");

// Which layer of the physics world a reference is in.
struct CollisionData
{
    std::uint32_t layer;  // 00
};

// The pieces of extra data and which kinds there are.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// What a reference has beyond its base object. Partial view.
class ExtraDataList
{
public:
    BGSPrimitive*  GetPrimitive() const;      // callee at 0x16d850
    CollisionData* GetCollisionData() const;  // callee at 0x16c0b0

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// A part of the world. Partial view: only the method called here is declared.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

// What a new object of the physics library is built from.
struct bhkCinfo
{
};

// The game's holder of an object of the physics library.
class bhkRefObject : public NiObject
{
public:
    bhkRefObject();  // callee at 0x1082510

    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

// A holder that can be saved with the values its object is built from.
class bhkSerializable : public bhkRefObject
{
public:
    bhkSerializable() : cinfo(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual hkpWorld* GetWorld1();  // 27
    virtual ahkpWorld* GetWorld2() const;  // 28
    virtual bool MoveToWorld(bhkWorld* a_world);  // 29
    virtual void RemoveFromCurrentWorld();  // 2A
    virtual void Unk_2B(bool a_free);  // 2B
    virtual std::uint32_t Unk_2C();  // 2C
    virtual std::uint32_t Unk_2D(NiStream& a_stream);  // 2D
    virtual void Unk_2E(bhkCinfo* a_cinfo) = 0;  // 2E, builds the Havok object
    virtual bhkCinfo* Unk_2F(bool& a_created) = 0;  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31(bhkCinfo* a_cinfo);  // 31

    bhkCinfo* cinfo;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// The base of the shape holders.
class bhkShape : public bhkSerializable
{
public:
    // Counts the new shape.
    bhkShape() : unk20(0) { ++objectCount; }

    static std::uint32_t objectCount;

    std::uint32_t unk20;  // 20
};
static_assert(sizeof(bhkShape) == 0x28, "bhkShape size");

// Builds the Havok object of a holder from the values.
inline void BuildShapeWrapper(bhkSerializable* a_wrapper, bhkCinfo& a_cinfo)
{
    a_wrapper->Unk_2E(&a_cinfo);
}

// A shape that can be described by spheres.
class bhkSphereRepShape : public bhkShape
{
public:
    // Counts the new shape.
    bhkSphereRepShape() { ++objectCount; }

    static std::uint32_t objectCount;
};

// A convex shape.
class bhkConvexShape : public bhkSphereRepShape
{
public:
    // Counts the new shape.
    bhkConvexShape() { ++objectCount; }

    static std::uint32_t objectCount;
};

// A sphere.
// The values a sphere is built from.
struct bhkSphereShapeCinfo : bhkCinfo
{
    // Takes the radius in Havok units.
    explicit bhkSphereShapeCinfo(float a_radius) : unk00(0), radius(a_radius) {}

    std::uint32_t unk00;   // 00
    float         radius;  // 04
};

// A sphere.
class bhkSphereShape : public bhkConvexShape
{
public:
    // Builds a sphere with a radius in game units.
    explicit bhkSphereShape(float a_radius)
    {
        ++objectCount;
        bhkSphereShapeCinfo info(a_radius * kHavokScale);
        BuildShapeWrapper(this, info);
    }

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F

    static std::uint32_t objectCount;
};
static_assert(sizeof(bhkSphereShape) == 0x28, "bhkSphereShape size");

// A box. Partial view.
class bhkBoxShape : public bhkConvexShape
{
public:
    // Builds a box with the four given half extents.
    explicit bhkBoxShape(const float (&a_halfExtents)[4]);  // callee at 0x2f7b70

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F
};
static_assert(sizeof(bhkBoxShape) == 0x28, "bhkBoxShape size");

// A shape of the physics library. Partial view.
class hkpShape : public hkReferencedObject
{
public:
    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

// How a body may move.
enum BodyMotionType : std::uint8_t
{
    kMotionFixed = 5
};

// What the physics library is told about a new body. Partial view.
struct HavokBodySettings
{
    std::uint32_t  collisionFilterInfo;  // 00
    hkpShape*      shape;                // 08
    std::uint8_t   unk10[0xBC];          // 10
    BodyMotionType motionType;           // CC
    std::uint8_t   unkCD[0x13];          // CD
};
static_assert(offsetof(HavokBodySettings, motionType) == 0xCC, "HavokBodySettings::motionType offset");
static_assert(sizeof(HavokBodySettings) == 0xE0, "HavokBodySettings size");

// An array of a settings record; it gives its storage back when it owns it.
template <class T>
struct bhkCinfoArray : hkArray<T>
{
    ~bhkCinfoArray() { Release(); }

    // Empties the array and gives its storage back.
    void Release() noexcept
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            FreeElements(this->_data, this->_capacityAndFlags & hkArrayUtil::kCapacityMask);
        }
        this->_data = nullptr;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    static void FreeElements(T* a_data, std::int32_t a_count)
    {
        hkContainerHeapAllocator::getAllocator().BufFree(a_data, a_count * static_cast<int>(sizeof(T)));
    }
};

// One further value of a settings record.
struct bhkCinfoProperty
{
    std::uint64_t unk00;  // 00
};

// What a rigid body is built from. Partial view: its bases are folded in.
struct bhkRigidBodyCinfo : bhkCinfo
{
    bhkRigidBodyCinfo();  // callee at 0x1055d90

    std::uint32_t                   collisionFilterInfo;  // 00
    hkpShape*                       shape;                // 08
    std::uint64_t                   unk10;                // 10
    bhkCinfoArray<bhkCinfoProperty> properties;           // 18
    std::uint64_t                   unk28;                // 28
    HavokBodySettings               rigidBody;            // 30
};
static_assert(offsetof(bhkRigidBodyCinfo, rigidBody) == 0x30, "bhkRigidBodyCinfo::rigidBody offset");
static_assert(sizeof(bhkRigidBodyCinfo) == 0x110, "bhkRigidBodyCinfo size");

// A rotation of the physics library as four numbers.
struct hkQuaternion
{
    hkVector4 vec;  // 00
};

// Something that has a place in the physics world. Partial view.
class bhkWorldObject : public bhkSerializable
{
public:
    virtual bool Unk_32(bhkWorld* a_world);  // 32

    std::uint64_t unk20;  // 20
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

// Something in the physics world that can move. Partial view.
class bhkEntity : public bhkWorldObject
{
};

// The constraints that hold a body.
class bhkConstraintArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};
static_assert(sizeof(bhkConstraintArray) == 0x18, "bhkConstraintArray size");

// A body that keeps its form. Partial view.
class bhkRigidBody : public bhkEntity
{
public:
    explicit bhkRigidBody(bhkCinfo* a_cinfo);  // callee at 0x2f7c40

    void         Unk_2E(bhkCinfo* a_cinfo) override;            // 2E
    bhkCinfo*    Unk_2F(bool& a_created) override;              // 2F
    virtual void GetPosition(hkVector4& a_position);            // 33
    virtual void GetRotation(hkQuaternion& a_rotation);         // 34
    virtual void SetPosition(const hkVector4& a_position);      // 35
    virtual void SetRotation(const hkQuaternion& a_rotation);   // 36

    bhkConstraintArray constraints;  // 28
};
static_assert(sizeof(bhkRigidBody) == 0x40, "bhkRigidBody size");

// What a reference places and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world. Partial view: the virtual functions after Get3D2 are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Predestroy();  // 3B
    virtual BGSLocation* GetEditorLocation1() const;  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void UpdateSoundCallBack(bool a_endSceneAction);  // 40
    virtual bool SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic);  // 41
    virtual void DamageObject(float a_objectHealth, bool a_arg3);  // 42
    virtual bool GetFullLODRef() const;  // 43
    virtual void Unk_44();  // 44
    virtual BGSAnimationSequencer* GetSequencer() const;  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
    virtual TESPackage* CheckForCurrentAliasPackage();  // 49
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void SetCurrentScene(BGSScene* a_scene);  // 4B
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C
    virtual BGSDialogueBranch* GetExclusiveBranch() const;  // 4D
    virtual void SetExclusiveBranch(BGSDialogueBranch* a_branch);  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void SetActorCause(ActorCause* a_cause);  // 50
    virtual ActorCause* GetActorCause() const;  // 51
    virtual void Unk_52();  // 52
    virtual NiPoint3 GetStartingLocation() const;  // 53
    virtual void SetStartingPosition(const NiPoint3& a_pos);  // 54
    virtual void Unk_55();  // 55
    virtual BSPointerHandle<TESObjectREFR> RemoveItem(TESBoundObject* a_item, std::int32_t a_count,
        ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef,
        const NiPoint3* a_dropLoc = nullptr, const NiPoint3* a_rotate = nullptr);  // 56
    virtual void Unk_57();  // 57
    virtual void DoTrap1(TrapData& a_data);  // 58
    virtual void Unk_59();  // 59
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList,
        std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual NiPoint3 GetLookingAtLocation() const;  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
    virtual MagicTarget* GetMagicTarget();  // 5D
    virtual bool IsChild() const;  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61
    virtual BSFaceGenNiNode* GetFaceNode();  // 62
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void InitHavok();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual NiAVObject* Load3D(bool a_backgroundLoading);  // 6A
    virtual void Release3DRelatedData();  // 6B
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks = true);  // 6C
    virtual bool ShouldBackgroundClone() const;  // 6D
    virtual void Unk_6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    void InitHavokForPrimitiveTrigger();                            // compared: 0x2ed130
    void SetScale(float a_scale);                                   // callee at 0x2e6f80
    void Function2f6800(bhkRigidBody* a_body, NiAVObject* a_root);  // callee at 0x2f6800

    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68;       // 68
    ExtraDataList  extraList;   // 70
    std::uint64_t  unk90[2];    // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
