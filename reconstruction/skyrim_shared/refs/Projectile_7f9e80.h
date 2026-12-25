// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; layouts and slots come from the listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_b_f5.cpp:381
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:1174 (an older version; read after drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4_mnipoint3copy.cpp:176
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:473 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14134e1b0.cpp:117 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Partial views: only the members the compared function uses are declared.
// Adapted bodies: BSTSmartPointer and BSTSmartPointerIntrusiveRefCount::Release, from f4blk_140fd0000_5_f4_mnipoint3copy.cpp:176 (the Release body also appears in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:14, MIT); NiPoint3::operator= from include/NiPoint3.h:54 there.
// TESObjectREFR, TESObjectREFR::Get3D2, TESObjectREFR::data, OBJ_REFR, objectReference, angle, location, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, BSTEventSink, BSAnimationGraphEvent, BSAnimationGraphManager, NiPoint3, NiMatrix3, entry, NiTransform, rotate, translate, NiTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiAVObject::local, NiAVObject::flags, NiAVObject::Flag, kSelectiveUpdate, NiObject::AsNode, NiNode, Projectile, Projectile::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Projectile::scale sits 8 bytes later than in the community base layout
// Projectile::Init3D, TESObjectREFR::HasAddonFlags, TESObjectREFR::AddMasterParticleAddonNodes, NiAVObject::SetSelectiveUpdate, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Release, refCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiMatrix3::SetEulerAnglesZXY, NiTimeController, NiTimeController::StartAnimations: CRASHLOGGER_PDB(59818@2026.10.24); the names of the merged units
// NiObject, StartAnimations::a_object, Release::a_object, HasAddonFlags::a_node, AddMasterParticleAddonNodes::a_node, a_angleZ, a_angleX, a_angleY, a_manager, a_update, a_right, object, last, Unk01..Unk6F, unk08, unk7C, unk90, unk9C, unkA0: GUESS(low)
// parentCell, loadedData, extraList, refScale, modelState, preDestroyed, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../forms/TESForm.h"
#include "BSPointerHandleLookup.h"

class NiAVObject;
class NiNode;
class TESObjectCELL;
struct LOADED_REF_DATA;

struct NiPoint3
{
    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_right)
    {
        x = a_right.x;
        y = a_right.y;
        z = a_right.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    void SetEulerAnglesZXY(float a_angleZ, float a_angleX, float a_angleY);  // callee at 0xedf900

    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiObject
{
public:
    virtual ~NiObject();       // 00
    virtual void Unk01();      // 01
    virtual void Unk02();      // 02
    virtual NiNode* AsNode();  // 03
};

class NiAVObject : public NiObject
{
public:
    enum Flag : std::uint32_t
    {
        kSelectiveUpdate = 1u << 1
    };

    // Switches whether the object is only updated when it is selected for it.
    void SetSelectiveUpdate(bool a_update)
    {
        if (a_update) {
            flags |= kSelectiveUpdate;
        } else {
            flags &= ~kSelectiveUpdate;
        }
    }

    std::uint8_t  unk08[0x40];  // 08
    NiTransform   local;        // 48
    std::uint8_t  unk7C[0x78];  // 7C
    std::uint32_t flags;        // F4
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

class NiTimeController
{
public:
    static void StartAnimations(NiAVObject* a_object);  // callee at 0xef84e0
};

struct BSTSmartPointerIntrusiveRefCount
{
    // Drops one user of the object and deletes it after the last one.
    template <class T>
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (_InterlockedDecrement(&a_object->refCount) == 0) {
            delete a_object;
        }
    }
};

// Holds an object that counts its own users.
template <class T, class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : object(nullptr) {}
    ~BSTSmartPointer()
    {
        T* const last = object;
        if (last) {
            RefManager::Release(last);
        }
    }

private:
    T* object;  // 00
};

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    long refCount;  // 08
};

struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Unk01();                     // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_manager) const;  // 02
};

struct OBJ_REFR
{
    TESForm* objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    static bool HasAddonFlags(NiNode* a_node);                // callee at 0x2e63b0
    static void AddMasterParticleAddonNodes(NiNode* a_node);  // callee at 0x2e5e10

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    extraList[4];  // 70, kept as plain words
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Projectile : public TESObjectREFR
{
public:
    void Init3D();  // compared: 0x7f9e80

    std::uint8_t unkA0[0x130];  // 0A0
    float        scale;         // 1D0
};
static_assert(offsetof(Projectile, scale) == 0x1D0, "Projectile::scale offset");
