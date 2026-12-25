// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's class tables; the image's run-time type information; the pinned image listing).
// Code origin: declarations from the community headers, checked against the pinned image listing; the helpers follow missileprojectile.cpp:665 and merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/missileprojectile.cpp:665
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:40873
// NiNode, NiAVObject, NiBound, NiPoint3, NiUpdateData, NiObject: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// MissileProjectile, Projectile, BGSProjectile, TESForm, NiRTTI: EXE_RTTI
// Process3D, Get3D2, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI::name, baseRTTI, NiRTTI_NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectileData, types, gravity, speed, range, light, muzzleFlashLight, tracerChance, livingTime, distanceMoved, scale, flags, GetProjectileBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::sub_140752ED0: CRASHLOGGER_PDB(59818@2026.10.24)
// SetAppCulled: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// IsKindOf, rtti, type: GUESS(low); as the merged gamebryo/nimain/NiAVObject_1061220.h spells it
// GetChildAt, IsTracer, kIsTracerBit, kHidden, Function7ffa80, a_object, a_culled, a_node, a_index, a_offset, a_unk1, a_unk2, a_unk3: GUESS(low)
// Adapted bodies: IsKindOf, from the merged NiAVObject_1061220.h; SetAppCulled and GetChildAt are written for the calls of missileprojectile.cpp:665.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:13697 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f80000_e_o2.cpp:409 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 resembles Projectile::GetProjectileBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// TESObjectREFR::Slot*, TESObjectREFR::unk*: GUESS(low)
// TESObject, TESBoundObject, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData, NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// TESBoundObject::unk2C: GUESS(low)
// TESFullName, TESFullName::fullName, TESModel, TESModel::model, TESModel::textures, TESModel::addons, TESModel::numTextures, TESModel::numAddons, BGSPreloadable, BGSDestructibleObjectForm, BGSDestructibleObjectForm::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a projectile record as the run-time type information of the image has them
// BSHandleRefObject, BSHandleRefObject::DeleteThis: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C: GUESS(low); as in the merged skyrim_shared/refs/BSPointerHandleLookup.h
// BSTEventSink, BSTEventSource, BSEventNotifyControl, BaseFormComponent: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"

// A class's type record.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI NiRTTI_NiNode;  // data at 0x331c4c8

// Tells whether a type is the given one or derives from it.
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

// Hides or shows an object: bit 0 of its flags.
inline void SetAppCulled(NiAVObject* a_object, bool a_culled)
{
    constexpr std::uint32_t kHidden = 1u << 0;
    if (a_culled) {
        a_object->flags |= kHidden;
    } else {
        a_object->flags &= ~kHidden;
    }
}

// The child at a_index, or null when the node has fewer.
inline NiAVObject* GetChildAt(const NiNode* a_node, std::uint32_t a_index)
{
    return a_node->children.GetSize() > a_index ? a_node->children.GetAt(a_index).get() : nullptr;
}

class TESObjectCELL;
struct LOADED_REF_DATA;

// Partial view: the members after the tracer chance are left out.
struct BGSProjectileData
{
    std::uint16_t flags;             // 00
    std::uint16_t types;             // 02
    float         gravity;           // 04
    float         speed;             // 08
    float         range;             // 0C
    void*         light;             // 10
    void*         muzzleFlashLight;  // 18
    float         tracerChance;      // 20
};
static_assert(offsetof(BGSProjectileData, tracerChance) == 0x20, "BGSProjectileData::tracerChance offset");

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// Partial view: the virtual functions after those of a form are left out.
class TESObject : public TESForm
{
};

// Partial view: the virtual functions after those of a form are left out.
class TESBoundObject : public TESObject
{
public:
    // The bounds of an object, as two corners.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };
    static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// Partial view: the functions are left out.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};

// Partial view: the functions are left out.
class TESModel : public BaseFormComponent
{
public:
    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// Partial view: the functions are left out.
class BGSPreloadable : public BaseFormComponent
{
};

// Partial view: the functions are left out.
class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void* data;  // 08
};

// The base object of a projectile.
class BGSProjectile :
    public TESBoundObject,            // 00
    public TESFullName,               // 30
    public TESModel,                  // 40
    public BGSPreloadable,            // 68
    public BGSDestructibleObjectForm  // 70
{
public:
    BGSProjectileData data;  // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

// Partial view, as in the merged skyrim_shared/refs/BSPointerHandleLookup.h; the members of its base NiRefObject are written out.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

struct BSAnimationGraphEvent;

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the virtual functions after the last one here are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A placed reference.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    ~TESObjectREFR() override;  // 00
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1


    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70; the extra data list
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
    static constexpr std::uint32_t kIsTracerBit = 4;

    ~Projectile() override;  // 00
    virtual void Unk_A2();  // A2
    virtual void Unk_A3();  // A3
    virtual void Unk_A4();  // A4
    virtual void Unk_A5();  // A5
    virtual void Unk_A6();  // A6
    virtual void Unk_A7();  // A7
    virtual void Unk_A8();  // A8
    virtual void Process3D();  // A9

    void sub_140752ED0(bool a_unk1, bool a_unk2, bool a_unk3);  // callee at 0x801760
    void Function7ffa80(const NiPoint3& a_offset);              // callee at 0x7ffa80; guess: moves the shot by an offset in its own axes

    // The base object, which is a projectile record.
    BGSProjectile* GetProjectileBase() const { return static_cast<BGSProjectile*>(data.objectReference); }

    // Tells whether this shot is drawn as a tracer.
    bool IsTracer() const { return (flags >> kIsTracerBit) & 1; }

    std::uint64_t unk0A0[31];     // 0A0
    float         range;          // 198
    float         livingTime;     // 19C
    std::uint64_t unk1A0[5];      // 1A0
    float         distanceMoved;  // 1C8
    std::uint32_t unk1CC;         // 1CC
    float         scale;          // 1D0
    std::uint32_t flags;          // 1D4
    std::uint64_t unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, range) == 0x198, "Projectile::range offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

class MissileProjectile : public Projectile
{
public:
    ~MissileProjectile() override;  // 00
    void Process3D() override;      // A9, as in the class table of the image; compared: 0x7f2150; CrashLogger gives the address the name of another class
};
