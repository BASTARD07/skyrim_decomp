// Source exposure: mixed (community headers; Fallout: New Vegas and Fallout 4 sibling decompilations, adapted; CrashLogger PDB names; merged units; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:33436 (TESObjectREFR_TransChangeCallback; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_f2.cpp:421 (TESObjectREFR::TransChangeCallback; opened after the draft; the two copies of the old place follow it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: bhkRigidBody::GetRigidBody resembles powerof3/CommonLibSSE@654e55f src/RE/B/bhkRigidBody.cpp:8 (named by the origin check after the code was written; not opened; nothing was adapted from it)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::TransChangeCallback, after the cited sibling file; TESObjectREFR::GetWaterHeight, after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectREFR.cpp:503 (MIT); BGSSaveLoadGame::SetFlagBit, from the merged unmapped/support/Obj2d63b0.cpp, which names its own source
// TESObjectREFR::TransChangeCallback: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESObjectREFR, Actor, TESObjectCELL, TESObjectLAND, TES, TESDataHandler, ExtraDataList, NiObject, NiAVObject, NiUpdateData, bhkNiCollisionObject, bhkWorldObject, bhkRigidBody, hkpRigidBody, hkpMotion, hkpMaxSizeMotion, NiNode, hkUFloat8, ShadowSceneNode, LOADED_REF_DATA, OBJ_REFR, REFR_LIGHT, BGSSaveLoadGame: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; TES and the classes between bhkWorldObject and NiObject without some of their bases
// BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, IAnimationGraphManagerHolder, ActorState, ActorValueOwner, BSFixedString, BaseFormComponent, IPostAnimationChannelUpdateFunctor, MagicTarget, hkReferencedObject: from the included headers, labelled there
// NiAVObject::Update: also named so in the merged bsscript/GameFunctions_359250.h; the merged NiAVObject.cpp calls 0xee0930 UpdateObjectUpwards
// RemoveAddonNodes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged TESObjectREFR_2e5fe0.cpp
// a_node: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetRotation: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as merged units name this callee
// AddChange, GetStartingLocation, SetStartingPosition, Get3D2, GetWaterHeight, AsBhkRigidBody, IsInteriorCell, GetExteriorWaterHeight, SetPosition, Update, kDirty, kIsInteriorCell, kNotify, kForceUpdateQuestTarget, FormType, Light, ActorCharacter, objectReference, angle, location, data, parentCell, loadedData, extraList, relevantWaterHeight, interiorCell, light, sourceFiles, formFlags, formID, formType, cellFlags, boolBits, sceneObject, flags, body, local, world, worldBound, center, radius, time, motion, referencedObject, value, FindReferenceFor3D, kHavokMoved, a_changeFlags, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetGroundPoint, GetChildNode, GetWorldSpace, CreateCellAtPosition, GetLightData, RemoveLightByNode, AttachObjectToList, UpdateCollisionObject, ToEulerAnglesXYZ, IsTaskPoolRequired, GetStoredDynamicMotion, SetFlagBit, gFlags_tls_0x670: GUESS(low); the names of the merged units of these addresses or of their callers
// MoveRefToNewSpace, GetLand, GetRigidBody: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiBound, hkBool, isActive: CRASHLOGGER_PDB(59818@2026.10.24)
// NiMatrix3_2f4360, inGameFlags, maxLinearVelocity, maxAngularVelocity, radiusAsInt, SetReal, GetReal, GetMaxLinearVelocity, SetMaxLinearVelocity, IsActive, GetBody, ClearNotify, AsActor, ClearForceUpdateQuestTarget, IsFireOff, SetFireOff1e6230, kFireOffBit, kNoWaterHeight, kGroundNode, waterHeight, wasClear, stored, a_*, Function*, g_*, unk*, Unk_*: GUESS(low)
// NiCollisionObject, NiObjectNET, TESFullName, hkpWorldObject: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// BSTransformDeltaEvent, NiLight, TESWorldSpace, bhkCharacterMoveFinishEvent, fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2b0850, Function2d4580, Function2d8740, Function2d8900: GUESS(low); neutral names of callees
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bshavok/hkReferencedObject.h"
#include "declarations/BSTEventSink.h"
#include "declarations/BaseFormComponent.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiPoint3_7ab700.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/refs/BSPointerHandle_4792c0.h"

class Actor;
class BSTransformDeltaEvent;
class NiLight;
class TESObjectREFR;
class TESWorldSpace;
class bhkCharacterMoveFinishEvent;
class bhkRigidBody;
struct BSAnimationGraphEvent;

// What an update of a scene object is told.
struct NiUpdateData
{
    static constexpr std::uint32_t kDirty = 1 << 0;

    float         time;   // 00
    std::uint32_t flags;  // 04
};

// Whether two points differ.
inline bool operator!=(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return a_left.x != a_right.x || a_left.y != a_right.y || a_left.z != a_right.z;
}

// The sphere around an object.
struct NiBound
{
    // Copies the centre and the radius; the radius as a whole number, so that every value stays as it is.
    NiBound(const NiBound& a_rhs) : center(a_rhs.center), radiusAsInt(a_rhs.radiusAsInt) {}

    NiPoint3 center;  // 00
    union             // 0C
    {
        float         radius;
        std::uint32_t radiusAsInt;
    };
};

// The base of the objects of the scene library. Partial view: only the function called here has its name.
class NiObject : public NiRefObject
{
public:
    virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07();
    virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D();
    virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13();
    virtual void Unk_14();
    virtual bhkRigidBody* AsBhkRigidBody();  // 15
    virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18(); virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B();
    virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21();
    virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
};

// An object of the scene with a name. Partial view: the members are left out.
class NiObjectNET : public NiObject
{
};

// An object in the scene. Partial view: its own slots are left out.
class NiAVObject : public NiObjectNET
{
public:
    void UpdateCollisionObject(bool a_update);  // callee at 0x106b550
    void Update(NiUpdateData& a_data);          // callee at 0xee0930

    std::uint64_t unk10[7];   // 10
    NiTransform   local;      // 48
    NiTransform   world;      // 7C
    std::uint32_t unkB0[13];  // B0
    NiBound       worldBound;  // E4
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");

// Partial view: only its base is needed.
class NiNode : public NiAVObject
{
};

// A rotation that can be taken apart; the included header does not declare the function.
class NiMatrix3_2f4360 : public NiMatrix3
{
public:
    bool ToEulerAnglesXYZ(float& a_xAngle, float& a_yAngle, float& a_zAngle) const;  // callee at 0xeddc30
};

// A truth value in one byte.
class hkBool
{
public:
    hkBool() {}

    explicit operator bool() const { return value != 0; }

    char value;  // 00
};

extern const float g_ufloat8Values19ba8c0[256];  // data at 0x19ba8c0, the number each packed value stands for

// A positive number packed into one byte.
class hkUFloat8
{
public:
    void SetReal(const float& a_value);  // callee at 0xaa4190

    float GetReal() const { return g_ufloat8Values19ba8c0[value]; }

    std::uint8_t value;  // 00
};

// How a body moves. Partial view.
class hkpMotion
{
public:
    std::uint8_t unk00[0xCA];        // 00
    hkUFloat8    maxLinearVelocity;  // CA
    hkUFloat8    maxAngularVelocity;  // CB
};
static_assert(offsetof(hkpMotion, maxLinearVelocity) == 0xCA, "hkpMotion::maxLinearVelocity offset");

// A motion with room for every kind of motion. Partial view: the class between is left out.
class hkpMaxSizeMotion : public hkpMotion
{
};

// What the physics world holds. Partial view: the members are left out.
class hkpWorldObject : public hkReferencedObject
{
};

// A body of the physics world. Partial view.
class hkpRigidBody : public hkpWorldObject
{
public:
    hkBool     isActive() const;             // callee at 0xb4b240
    hkpMotion* GetStoredDynamicMotion() const;  // callee at 0xb4d460

    // The fastest this body may move; a keyframed body keeps the limit with its stored motion.
    float GetMaxLinearVelocity() const
    {
        const hkpMotion* const stored = GetStoredDynamicMotion();
        return stored ? stored->maxLinearVelocity.GetReal() : motion.maxLinearVelocity.GetReal();
    }

    void SetMaxLinearVelocity(float a_velocity) { motion.maxLinearVelocity.SetReal(a_velocity); }

    std::uint64_t    unk010[40];  // 010
    hkpMaxSizeMotion motion;      // 150
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

// Ties an object of the physics library to the scene. Partial view: it stands in for the classes between.
class bhkWorldObject : public NiObject
{
public:
    hkpWorldObject* referencedObject;  // 10
};

// Partial view.
class bhkRigidBody : public bhkWorldObject
{
public:
    hkpRigidBody* GetRigidBody() const { return static_cast<hkpRigidBody*>(referencedObject); }

    // The fastest the body may move, 0 without a body.
    float GetMaxLinearVelocity() const
    {
        const hkpRigidBody* const body = GetRigidBody();
        return body ? body->GetMaxLinearVelocity() : 0.0f;
    }

    void SetMaxLinearVelocity(float a_velocity)
    {
        hkpRigidBody* const body = GetRigidBody();
        if (body) {
            body->SetMaxLinearVelocity(a_velocity);
        }
    }

    // Whether the physics moves the body at the moment.
    bool IsActive() const
    {
        const hkpRigidBody* const body = GetRigidBody();
        return body && body->isActive();
    }
};

// Partial view: its own slots are left out.
class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};

// Joins an object of the scene to a body. Partial view.
class bhkNiCollisionObject : public NiCollisionObject
{
public:
    enum Flag : std::uint16_t
    {
        kNotify = 1 << 2
    };

    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D();
    virtual void Unk_2E(std::uint32_t a_motionType, std::uint32_t a_arg2, std::uint32_t a_arg3);  // 2E, guess: changes how the body moves
    virtual void Unk_2F();
    virtual bool Unk_30();  // 30

    bhkWorldObject* GetBody() const { return body; }

    // The body when it is a rigid one.
    bhkRigidBody* GetRigidBody() const { return body ? body->AsBhkRigidBody() : nullptr; }

    void ClearNotify() { flags &= ~kNotify; }

    std::uint16_t   flags;        // 18
    bhkWorldObject* body;         // 20
};
static_assert(offsetof(bhkNiCollisionObject, flags) == 0x18, "bhkNiCollisionObject::flags offset");
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");

enum class FormType : std::uint8_t
{
    Light = 0x1F,
    ActorCharacter = 0x3E
};

// The base of everything the game's files describe. Partial view.
class TESForm
{
public:
    static constexpr std::uint32_t kFireOffBit = 7;

    virtual ~TESForm();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10();
    virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16();
    virtual void Unk_17(); virtual void Unk_18(); virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C();
    virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22();
    virtual void Unk_23(); virtual void Unk_24(); virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28();
    virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E();
    virtual void Unk_2F(); virtual void Unk_30(); virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34();
    virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37(); virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A();

    // Whether the light of this object is out.
    bool IsFireOff() const { return ((formFlags >> kFireOffBit) & 1) != 0; }
    void SetFireOff1e6230(bool a_set);  // callee at 0x1e6230

    void*         sourceFiles;  // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint16_t inGameFlags;  // 18
    FormType      formType;     // 1A
    std::uint8_t  unk1B;        // 1B
    std::uint32_t unk1C;        // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The ground of a cell. Partial view.
class TESObjectLAND
{
public:
    NiPoint2 Function2b0850() const;  // callee at 0x2b0850, guess: the lowest and the highest place of the ground
};

// The name of a form. Partial view: its own slots are left out.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// A part of the world. Partial view.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum CellFlag : std::uint8_t
    {
        kIsInteriorCell = 1 << 0
    };

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    NiAVObject*    GetChildNode(std::uint32_t a_index) const;                                          // callee at 0x2dcb30
    TESObjectLAND* GetLand() const;                                                                    // callee at 0x2bcbf0
    void           GetGroundPoint(NiPoint3& a_position, NiPoint3& a_rotation, bool a_option);          // callee at 0x2c35c0
    float          GetExteriorWaterHeight() const;                                                     // callee at 0x2bee00
    NiAVObject*    Function2d4580() const;                                                             // callee at 0x2d4580
    void           Function2d8740(TESObjectREFR* a_ref, NiAVObject* a_node);                           // callee at 0x2d8740
    static void    Function2d8900(TESObjectREFR* a_ref, NiAVObject* a_node);                           // callee at 0x2d8900

    std::uint64_t unk30[2];   // 30
    std::uint8_t  cellFlags;  // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

// The light that belongs to a reference.
struct REFR_LIGHT
{
    NiLight* light;  // 00
};

// Partial view.
class ExtraDataList
{
public:
    REFR_LIGHT* GetLightData() const;  // callee at 0x164450

    void*         unk00;     // 00
    void*         unk08;     // 08
    std::uint64_t unk10[2];  // 10
};

// What a reference has while it is loaded. Partial view.
struct LOADED_REF_DATA
{
    std::uint64_t unk00[4];             // 00
    float         relevantWaterHeight;  // 20
};

struct OBJ_REFR
{
    TESForm* objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};

constexpr float         kNoWaterHeight = -FLT_MAX;
constexpr std::uint32_t kGroundNode = 3;

// An object placed in the world. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    enum ChangeFlag : std::uint32_t
    {
        kHavokMoved = 1 << 2
    };

    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C();
    virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();
    virtual NiPoint3 GetStartingLocation() const;              // 53
    virtual void     SetStartingPosition(const NiPoint3& a_pos);  // 54
    virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A();
    virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E(); virtual void Unk_5F(); virtual void Unk_60();
    virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64(); virtual void Unk_65(); virtual void Unk_66();
    virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A(); virtual void Unk_6B(); virtual void Unk_6C();
    virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F();
    virtual NiAVObject* Get3D2() const;  // 70

    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);                                           // callee at 0x2eece0
    static void           MoveRefToNewSpace(TESObjectREFR* a_ref, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // callee at 0x2f1e50

    static bool           RemoveAddonNodes(NiNode* a_node);                                                              // callee at 0x2e5fe0

    // Lets a reference follow its scene object after the physics has moved that.
    static void TransChangeCallback(bhkNiCollisionObject* a_object, std::uint32_t a_changes);  // compared: 0x2f4360

    void SetPosition(const NiPoint3& a_position);  // callee at 0x2f0ef0
    void SetRotation(const NiPoint3& a_angle);     // callee at 0x2f0c30

    // This reference if it is an actor, otherwise null.
    Actor* AsActor();

    // The height of the water the reference is in, or that of its cell.
    float GetWaterHeight() const
    {
        float waterHeight = loadedData ? loadedData->relevantWaterHeight : kNoWaterHeight;
        if (waterHeight == kNoWaterHeight && parentCell) {
            waterHeight = parentCell->GetExteriorWaterHeight();
        }
        return waterHeight;
    }

    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
    std::uint64_t    unk90[2];    // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// Partial view.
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
    static constexpr std::uint32_t kForceUpdateQuestTarget = 1 << 13;

    void ClearForceUpdateQuestTarget() { boolBits &= ~kForceUpdateQuestTarget; }

    std::uint32_t boolBits;  // E8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern __declspec(thread) std::uint32_t gFlags_tls_0x670;

// Saves and loads the state of the world. Partial view.
class BGSSaveLoadGame
{
public:
    // Sets or clears the first flag of the running thread and returns whether it was clear before.
    bool SetFlagBit(bool a_clear)
    {
        const bool wasClear = (gFlags_tls_0x670 & 1) == 0;
        if (!a_clear) {
            gFlags_tls_0x670 |= 1;
        } else {
            gFlags_tls_0x670 &= ~1u;
        }
        return wasClear;
    }
};

// The loaded part of the world. Partial view.
class TES
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x1a2610

    std::uint64_t  unk00[24];     // 00
    TESObjectCELL* interiorCell;  // C0
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");

class TESDataHandler
{
public:
    TESObjectCELL* CreateCellAtPosition(float a_x, float a_y, TESWorldSpace* a_worldSpace, bool a_persist);  // callee at 0x1bb480
};

// Partial view.
class ShadowSceneNode : public NiNode
{
public:
    void RemoveLightByNode(NiLight* a_light);                        // callee at 0x150cff0
    void AttachObjectToList(NiAVObject* a_object, bool a_isActive);  // callee at 0x150e780
};

bool IsTaskPoolRequired();                  // callee at 0x6e49e0

extern "C" __declspec(dllimport) int __cdecl _finite(double a_value);
extern "C" __declspec(dllimport) int __cdecl _isnan(double a_value);

extern BGSSaveLoadGame* g_saveLoadGame3223e18;      // data at 0x3223e18
extern TES*             g_tes32303b8;               // data at 0x32303b8
extern TESDataHandler*  g_dataHandler219ded8;       // data at 0x219ded8
extern ShadowSceneNode* g_shadowSceneNode20d68b0;   // data at 0x20d68b0
