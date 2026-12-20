// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, TESObjectREFR, Actor, TESForm, BSHandleRefObject, NiPointer, CharacterController, RigidBody, Function675310, Function1066160, Function3fca90, NodePointerHolder, RigidBodyPointerHolder: GUESS(low); stand-in classes and names
// FindReferenceFor3D, Function2ffa40: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp resembles NiPointer::NiPointer and NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsmenu/debugtext_ob1_variant.cpp resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none; the Sibling source lines above name the reported resemblances.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class TESBoundObject;
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3 angle;                   // 08
    NiPoint3 location;                // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // Adds one strong reference atomically.
    }

    void DecRefCount()
    {
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {  // Drops one strong reference atomically.
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long refCount;           // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

class NiAVObject;
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);
    bool Function2ffa40() const;

    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR data;             // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, data) + offsetof(OBJ_REFR, location) + offsetof(NiPoint3, z) == 0x5C, "TESObjectREFR::data.location.z offset");
static_assert(sizeof(TESObjectREFR) == 0x60, "TESObjectREFR size");

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

class CharacterController;
class RigidBody;
class RigidBodyPointerHolder
{
public:
    std::uint8_t unk00[0x10];  // 00
    RigidBody* body;           // 10
};
class NodePointerHolder
{
public:
    std::uint8_t unk00[0x10];  // 00
    NiAVObject* node;          // 10
};

class Actor : public TESObjectREFR
{
public:
    CharacterController* Function675310() const;
};

RigidBodyPointerHolder* Function1066160(CharacterController* a_controller);
NodePointerHolder* Function3fca90(RigidBody* a_body);

class PlayerCharacter : public Actor
{
public:
    bool Function755a60();
};
