// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body and the merged list templates, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: BSSimpleList::RemoveHead (fnv_decomp, CC0-1.0, with the callback branch as in the merged bscore/BSSimpleList_4a31a0.h); BSSimpleList::~BSSimpleList and RemoveAll (fo4-private, as in the merged bscore/BSSimpleList_17b660.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_3_o2.cpp:317
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:162 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:50344 resembles BSSimpleList::GetHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BarrierProjectile, Projectile: EXE_RTTI
// Projectile::ProcessImpacts: CRASHLOGGER_PDB(59818@2026.10.24)
// BarrierProjectile::ProcessImpacts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// impacts, flags, ImpactData, desiredTargetLoc, negativeVelocity, collidee, colObj, material, damageRootNodeType, collidedLayer, damageRootNode, impactResult, unk44, unk46, unk48, unk49: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImpactData::~ImpactData: GUESS(low); the function at 0x7f6c40, merged with the stand-in name Function_7f6c40
// BSSimpleList, m_item, m_pkNext, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// RemoveHead, IsEmpty: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DestroyCallback, GetHead, entry, context, destroy, RemoveAll::next, impact, unk90, unk9C, unk0B0, unk1D8, Unk3B to UnkA1: GUESS(low)
// TESObjectREFR, IAnimationGraphManagerHolder, BSTEventSink, BSAnimationGraphEvent, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// IsMissileProjectile, IsGrenadeProjectile, IsFlameProjectile, IsBeamProjectile, Unk_A6, IsBarrierProjectile, OnKill, Process3D, PostLoad3D, UpdateImpl, a_root, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BSHandleRefObject: declared and labelled in skyrim_shared/forms/TESForm.h and skyrim_shared/refs/BSPointerHandleLookup.h
// Projectile::Flags, Projectile::Flags::kProcessedImpacts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESBoundObject, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members from refScale on lie 8 bytes further than there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class bhkCollisionObject;
class BGSMaterialType;
class NiAVObject;
class NiNode;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// A singly linked list whose first node is the list object itself; the shape of the merged list units.
template <class T>
class BSSimpleList
{
public:
    using DestroyCallback = void (*)(BSSimpleList* entry, void* context);

    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    bool IsEmpty() const { return !m_pkNext && !m_item; }

    // The first item, null when the list is empty.
    T GetHead() const { return m_item; }

    // Hands every node after the first to destroy, or deletes it without one, and clears the first item.
    void RemoveAll(DestroyCallback destroy, void* context)
    {
        while (m_pkNext) {
            BSSimpleList* next = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = nullptr;
            if (destroy) {
                destroy(m_pkNext, context);
            } else {
                delete m_pkNext;
            }
            m_pkNext = next;
        }
        m_item = T();
    }

    // Drops the first item: the second node moves into the list object and is removed instead.
    void RemoveHead(DestroyCallback destroy, void* context)
    {
        BSSimpleList* entry = m_pkNext;
        if (entry) {
            m_pkNext = entry->m_pkNext;
            m_item = entry->m_item;
            entry->m_pkNext = nullptr;
            if (destroy) {
                destroy(entry, context);
            } else {
                delete entry;
            }
        } else {
            m_item = T();
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

// One recorded hit of a projectile.
struct ImpactData
{
    ~ImpactData();  // 0x7f6c40

    NiPoint3            desiredTargetLoc;    // 00
    NiPoint3            negativeVelocity;    // 0C
    std::uint32_t       collidee;            // 18
    bhkCollisionObject* colObj;              // 20
    BGSMaterialType*    material;            // 28
    std::int32_t        damageRootNodeType;  // 30
    std::int32_t        collidedLayer;       // 34
    NiNode*             damageRootNode;      // 38
    std::int32_t        impactResult;        // 40
    std::uint16_t       unk44;               // 44
    std::uint16_t       unk46;               // 46
    std::uint8_t        unk48;               // 48
    std::uint8_t        unk49;               // 49
};
static_assert(sizeof(ImpactData) == 0x50, "the image frees 0x50 bytes for one impact");

struct BSAnimationGraphEvent;

// Partial view: only the destructor's slot.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Partial view: only the destructor's slot.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

// What a reference is placed from, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the slots are not named.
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
    virtual void Unk70();  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void Unk84();  // 84
    virtual void Unk85();  // 85
    virtual void Unk86();  // 86
    virtual void Unk87();  // 87
    virtual void Unk88();  // 88
    virtual void Unk89();  // 89
    virtual void Unk8A();  // 8A
    virtual void Unk8B();  // 8B
    virtual void Unk8C();  // 8C
    virtual void Unk8D();  // 8D
    virtual void Unk8E();  // 8E
    virtual void Unk8F();  // 8F
    virtual void Unk90();  // 90
    virtual void Unk91();  // 91
    virtual void Unk92();  // 92
    virtual void Unk93();  // 93
    virtual void Unk94();  // 94
    virtual void Unk95();  // 95
    virtual void Unk96();  // 96
    virtual void Unk97();  // 97
    virtual void Unk98();  // 98
    virtual void Unk99();  // 99
    virtual void Unk9A();  // 9A
    virtual void Unk9B();  // 9B
    virtual void Unk9C();  // 9C
    virtual void Unk9D();  // 9D
    virtual void Unk9E();  // 9E
    virtual void Unk9F();  // 9F
    virtual void UnkA0();  // A0
    virtual void UnkA1();  // A1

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

// Partial view: the slots up to the one used.
class Projectile : public TESObjectREFR
{
public:
    virtual bool IsMissileProjectile();           // A2
    virtual bool IsGrenadeProjectile();           // A3
    virtual bool IsFlameProjectile();             // A4
    virtual bool IsBeamProjectile();              // A5
    virtual void Unk_A6();                        // A6
    virtual bool IsBarrierProjectile();           // A7
    virtual void OnKill();                        // A8
    virtual void Process3D();                     // A9
    virtual void PostLoad3D(NiAVObject* a_root);  // AA
    virtual void UpdateImpl(float a_delta);       // AB
    virtual bool ProcessImpacts();                // AC, 0x7fa910

    enum Flags : std::uint32_t
    {
        kProcessedImpacts = 1u << 22
    };

    BSSimpleList<ImpactData*> impacts;        // 0A0
    std::uint8_t              unk0B0[0x124];  // 0B0
    std::uint32_t             flags;          // 1D4
    std::uint64_t             unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");

class BarrierProjectile : public Projectile
{
public:
    bool ProcessImpacts() override;  // AC; compared: 0x7df5c0
};
