// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; Fallout 4 PDB names and sibling sources through the included shared headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the class views follow the merged headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer, after unmapped/support/CellReferenceTable_2cdd80.h; GetWrapper, after bshavok/bhkUnaryAction_1090df0.h; IsKindOf and CastToConstraint, after IsKindOf and CastToRigidBody of bshavok/NiAVObject_1054aa0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 resembles NiPointer::NiPointer (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// NiAVObject, NiNode, bhkRefObject, bhkSerializable, bhkConstraint, bhkWorldObject, bhkRigidBody, hkpWorld, hkpWorldObject, hkpConstraintInstance, hkpConstraintData: STANDIN EXE_RTTI; partial views, only what this function uses; the merged headers that have these classes bring other views of the scene objects
// NiPointer, NiTObjectArray, hkpConstraintOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::get, NiPointer::operator->, NiPointer::_ptr, a_rhs, NiNode::children, NiTObjectArray::_data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintInstance::owner, hkpConstraintInstance::data, SetMaxLinearImpulse, GetMaxLinearImpulse, SetSolvingMethod, GetInertiaStabilizationFactor, SetInertiaStabilizationFactor, SetBodyToNotify, GetNotifiedBodyIndex, IsValid, GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bshavok/FreeFunction_b87570.h
// ConstraintType, kLimitedHinge, kRagdoll, kStiffSpring, kMalleable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the numbers are what the constraint data classes of the pinned image return; the unsigned underlying type is a guess, and GetType gives the enumeration here where the community header has a plain integer
// a_factor: GUESS(low); as in the merged bshavok/FreeFunction_b87570.h
// ahkpWorld: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ahkpWorld::userData, bhkRigidBody::constraints: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// bhkCinfo: GUESS(low); the empty base of the settings records, as in the merged bshavok/bhkRigidBody.h
// hkSerializableCinfo: STANDIN EXE_RTTI
// hkSerializableCinfo::createdData: GUESS(low); as in the merged bshavok/hkStiffSpringConstraintCinfo_10babd0.h
// NiAVObject::GetCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCollisionObject::GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// referencedObject, SetReferencedObject, AdjustRefCount, GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, hkpWorldObject::world, hkpWorldObject::userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bshavok/bhkAngularDashpotAction_10bc980.h and bshavok/bhkUnaryAction_1090df0.h; userData is a plain number there and the wrapper it holds here
// bhkSerializable::cinfo, Slot32, Slot33, GetEntityA, a_free, a_cinfo, a_created, a_entity, GetWrapper: GUESS(low); as in the merged bshavok/bhkAngularDashpotAction_10bc980.h and bshavok/bhkConstraint_1091f80.h
// NiRTTI_bhkConstraint: GUESS(low); the type record at 0x3337a70
// Functionb87570: GUESS(low); as in the merged bshavok/FreeFunction_b87570.h
// NiAVObject::EnableConstraintsRecursive, bhkRigidBody::RemoveConstraint, GetHavokConstraint, GetPendingData, GetConstraintType, GetGameWorld, IsKindOf, CastToConstraint, Acquire, a_type, a_constraint, a_owner, constraint, type, info, unk*: GUESS(low)
// bhkWorld: declared only
// NiObject, NiRTTI: from gamebryo/nimain/NiObject_150ed00.h; hkReferencedObject: from bshavok/hkReferencedObject.h; labelled there
// BSTArray, BSScrapArray: from bscore/BSScrapArray.h, labelled there
// a_bodyIdx, a_maxImpulse, a_method, a_increment, a_stream, a_object, a_world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSScrapArray.h"
#include "../gamebryo/nimain/NiObject_150ed00.h"
#include "hkReferencedObject.h"

class ahkpWorld;
class bhkWorld;
class hkpConstraintInstance;

extern const NiRTTI NiRTTI_bhkConstraint;  // rva: 0x3337a70

// Holds one reference to an engine object.
template <class T>
class NiPointer
{
public:
    // The pointer is stored before and after the reference is taken.
    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr) { _ptr = Acquire(a_rhs._ptr); }

    // Gives the reference back; the last holder deletes the object.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }

private:
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* _ptr;  // 00
};

// An engine array of objects; _freeIdx is one past the last place in use.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

// Where a constraint lives while it is in a world.
class hkpConstraintOwner;

// The kind-specific settings of a constraint.
class hkpConstraintData : public hkReferencedObject
{
public:
    enum ConstraintType : std::uint32_t
    {
        kLimitedHinge = 2,
        kRagdoll = 7,
        kStiffSpring = 8,
        kMalleable = 13
    };

    virtual void           SetMaxLinearImpulse(float a_maxImpulse);               // 03
    virtual float          GetMaxLinearImpulse() const;                           // 04
    virtual void           SetSolvingMethod(std::int32_t a_method);               // 05
    virtual std::int32_t   GetInertiaStabilizationFactor(float& a_factor) const;  // 06
    virtual std::int32_t   SetInertiaStabilizationFactor(float a_factor);         // 07
    virtual void           SetBodyToNotify(std::int32_t a_bodyIdx);               // 08
    virtual std::uint8_t   GetNotifiedBodyIndex() const;                          // 09
    virtual bool           IsValid() const;                                       // 0A
    virtual ConstraintType GetType() const;                                       // 0B
};

// A Havok constraint between two bodies.
class hkpConstraintInstance : public hkReferencedObject
{
public:
    hkpConstraintOwner* owner;  // 10
    hkpConstraintData*  data;   // 18
};
static_assert(offsetof(hkpConstraintInstance, owner) == 0x10, "hkpConstraintInstance::owner offset");
static_assert(offsetof(hkpConstraintInstance, data) == 0x18, "hkpConstraintInstance::data offset");

// The common base of the settings records; it is empty.
struct bhkCinfo
{
};

// The settings record of a constraint that has not made its Havok object yet.
struct hkSerializableCinfo : bhkCinfo
{
    hkpConstraintData* createdData;  // 00
};

// The Havok world. Partial view: only its base.
class hkpWorld : public hkReferencedObject
{
};

// The Havok world with the pointer back to the game's world.
class ahkpWorld : public hkpWorld
{
public:
    std::uint8_t unk010[0x420];  // 010
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

class bhkWorldObject;

// A Havok object that is in a world. Partial view up to the way back to its wrapper.
class hkpWorldObject : public hkReferencedObject
{
public:
    hkpWorld*       world;     // 10
    bhkWorldObject* userData;  // 18
};
static_assert(offsetof(hkpWorldObject, userData) == 0x18, "hkpWorldObject::userData offset");

// The engine's wrapper of a Havok object.
class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

// A wrapper that can be saved and put into a world. Slots 0x2B to 0x31 have unknown names.
class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld*     GetWorld1();                     // 27
    virtual ahkpWorld*    GetWorld2() const;               // 28
    virtual bool          MoveToWorld(bhkWorld* a_world);  // 29
    virtual void          RemoveFromCurrentWorld();        // 2A
    virtual void          Unk_2B(bool a_free);             // 2B
    virtual std::uint32_t Unk_2C();                        // 2C
    virtual std::uint32_t Unk_2D(NiStream& a_stream);      // 2D
    virtual void          Unk_2E(bhkCinfo* a_cinfo) = 0;   // 2E
    virtual bhkCinfo*     Unk_2F(bool& a_created) = 0;     // 2F
    virtual void          Unk_30();                        // 30
    virtual void          Unk_31(bhkCinfo* a_cinfo);       // 31

    bhkCinfo* cinfo;  // 18
};
static_assert(offsetof(bhkSerializable, cinfo) == 0x18, "bhkSerializable::cinfo offset");
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// The wrapper of a constraint between two bodies.
class bhkConstraint : public bhkSerializable
{
public:
    virtual void            Slot32();                          // 32
    virtual void            Slot33(hkpWorldObject* a_entity);  // 33
    virtual hkpWorldObject* GetEntityA();                      // 34
};
static_assert(sizeof(bhkConstraint) == 0x20, "bhkConstraint size");

// The wrapper of a body or phantom.
class bhkWorldObject : public bhkSerializable
{
public:
    std::uint16_t unk20;  // 20
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

// The engine's wrapper of a Havok rigid body.
class bhkRigidBody : public bhkWorldObject
{
public:
    // Takes a constraint out of the list, if it is there.
    void RemoveConstraint(bhkSerializable* a_constraint);  // callee at 0x1059170

    BSTArray<NiPointer<bhkSerializable>> constraints;  // 28
};
static_assert(offsetof(bhkRigidBody, constraints) == 0x28, "bhkRigidBody::constraints offset");
static_assert(sizeof(bhkRigidBody) == 0x40, "bhkRigidBody size");

class bhkCollisionObject : public NiObject
{
public:
    bhkRigidBody* GetRigidBody() const;  // callee at 0x2fa190
};

// An object with a place in the scene.
class NiAVObject : public NiObject
{
public:
    bhkCollisionObject* GetCollisionObject();  // callee at 0x1900a0

    // Puts the joints of every rigid body in a subtree back to work and drops their stiff springs.
    static void EnableConstraintsRecursive(NiAVObject* a_object);  // compared: 0x1052e20

    std::uint8_t unk10[0x100];  // 010
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object with others below it.
class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// Whether an object is of the given run-time type or of one derived from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTI* a_type)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// The object as a constraint, or null when it is something else.
inline bhkConstraint* CastToConstraint(bhkSerializable* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return IsKindOf(a_object, &NiRTTI_bhkConstraint) ? static_cast<bhkConstraint*>(a_object) : nullptr;
}

// The Havok constraint a wrapper holds, or null.
inline hkpConstraintInstance* GetHavokConstraint(const bhkConstraint* a_constraint)
{
    return static_cast<hkpConstraintInstance*>(a_constraint->referencedObject);
}

// The settings a constraint keeps until its Havok constraint is made, or null.
inline hkpConstraintData* GetPendingData(const bhkConstraint* a_constraint)
{
    const hkSerializableCinfo* info = static_cast<const hkSerializableCinfo*>(a_constraint->cinfo);
    return info ? info->createdData : nullptr;
}

// The kind of a constraint: asked of the Havok constraint, or of the pending settings before there is one.
inline hkpConstraintData::ConstraintType GetConstraintType(const bhkConstraint* a_constraint)
{
    if (const hkpConstraintInstance* constraint = GetHavokConstraint(a_constraint)) {
        return constraint->data->GetType();
    }
    return GetPendingData(a_constraint)->GetType();
}

// The wrapper that a Havok object points back to, or null without an object.
inline bhkWorldObject* GetWrapper(const hkpWorldObject* a_object)
{
    return a_object ? a_object->userData : nullptr;
}

// The game's world that a Havok world belongs to, or null without one.
inline bhkWorld* GetGameWorld(hkpWorld* a_world)
{
    return a_world ? static_cast<ahkpWorld*>(a_world)->userData : nullptr;
}

// Takes away the modifier that makes the solver ignore a constraint and clears its solver results.
void Functionb87570(hkpConstraintInstance* a_constraint, hkpConstraintOwner& a_owner);  // callee at 0xb87570
