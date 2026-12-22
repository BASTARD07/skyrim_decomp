// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol files; the pinned image listing; Skyrim 2013 linker map symbols; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, NiAVObject, NiObject, NiCollisionObject, bhkNiCollisionObject, bhkWorldObject, bhkRigidBody: EXE_RTTI
// TESObjectREFR::GetLinearVelocity_140296B50, NiAVObject::GetCollisionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::GetCollisionObject: SYMBOLS(tesv-2013-map)
// TESObjectREFR::Get3D2, NiObject::GetRTTI, NiRTTI, NiRTTI::name, NiRTTI::baseRTTI, NiPoint3, NiPointer, bhkNiCollisionObject::body: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsKindOf, AsRigidBody, object, rigidBodyRtti3337678, GetRigidBodyVelocity2fa050, Slot*, gap*, _ptr, velocity, root, collision, body, rigidBody, NiPoint3::ZERO: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiRTTI
{
    const char*   name;
    const NiRTTI* baseRTTI;
};

// Whether a type descriptor is the given type or derives from it.
inline bool IsKindOf(const NiRTTI* rtti, const NiRTTI* type)
{
    while (rtti) {
        if (rtti == type) {
            return true;
        }
        rtti = rtti->baseRTTI;
    }
    return false;
}

class NiPoint3
{
public:
    static const NiPoint3 ZERO;

    float x;
    float y;
    float z;
};

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;
};

class NiObject
{
public:
    virtual ~NiObject();                     // 00
    virtual void          Slot01();          // 01
    virtual const NiRTTI* GetRTTI() const;   // 02

    // 08
    std::uint8_t gap08[0x8];
};

class NiCollisionObject : public NiObject
{
public:
    // 10
    void* sceneData;
};

class bhkWorldObject : public NiObject
{
};

class bhkRigidBody : public bhkWorldObject
{
};

// the rigid body type descriptor, compared by address only
extern const NiRTTI rigidBodyRtti3337678;

// The object as a rigid body, or null when it is another kind.
inline bhkRigidBody* AsRigidBody(bhkWorldObject* object)
{
    return IsKindOf(object->GetRTTI(), &rigidBodyRtti3337678) ? static_cast<bhkRigidBody*>(object) : nullptr;
}

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    // 18
    std::uint8_t gap18[0x8];
    // 20
    NiPointer<bhkWorldObject> body;
};
static_assert(0x20 == offsetof(bhkNiCollisionObject, body), "the body sits at 0x20");

class NiAVObject : public NiObject
{
public:
    NiCollisionObject* GetCollisionObject() const;
};

// Writes the rigid body's linear velocity to velocity.
void GetRigidBodyVelocity2fa050(bhkRigidBody* rigidBody, NiPoint3& velocity);

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    // 70
    virtual NiAVObject* Get3D2() const;

    // The linear velocity of the reference's rigid body, or zero without one.
    void GetLinearVelocity_140296B50(NiPoint3& velocity) const;
};
