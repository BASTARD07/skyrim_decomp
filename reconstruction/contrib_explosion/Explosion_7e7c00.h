// Source exposure: mixed (the pinned image listing; the New Vegas and Fallout 4 sibling decompilations; community declarations; CrashLogger PDB names; run-time type names; merged units of this project).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: Explosion::RunLOSPick from the two siblings; RayHitArray::~RayHitArray from the merged unmapped/support/hkpAllRayHitCollector_1061760.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/explosion_o2_variant_od_oy_noo2_variant.cpp:816
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140faf550.cpp:201
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14033d500.cpp:125 resembles HasFlag (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Explosion::RunLOSPick, m_iRadiusAsInt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Explosion, BGSExplosion, BGSExplosionData, BGSExplosionData::flags, BGSExplosion::data, NiObject, NiObjectNET, TESBoundObject, TESObject, BOUND_DATA, boundData, boundMin, boundMax, NiNPShortPoint3, NiAVObject, NiBound, center, worldBound, PlayerCharacter, Character, bhkWorld, PickObject, a_pickData, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared code uses
// kIgnoreLOSCheck: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there a mask in the enum Flag, here the place of that bit
// hkpAllRayHitTempCollector, hkpRayHitCollector: EXE_RTTI STANDIN; as in the merged skyrim_shared/refs/ConeProjectile_7e2c80.h. The constructor at 0x6b9ee0 stores the table of hkpAllRayHitTempCollector, although the merged unit of that address names the class hkpAllRayHitCollector
// GetbhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/world/TESObjectCELL.h
// Setting, GetFloat, BufFree, kDontDeallocate: from the included bsmain/Setting_116fda0.h, bshavok/hkMemoryAllocator_aaa830.h and bshavok/hkArray.h, labelled there
// hkContainerTempAllocator, hkContainerTempAllocator::Allocator: EXE_RTTI STANDIN; as in the merged bshavok/hkOwnedArraybd85e0.h
// s_alloc, getAllocator: GUESS(low); as in the merged bshavok/hkOwnedArraybd85e0.h
// g_fExplosionLOSBufferDistance20a9d20, g_fExplosionLOSBuffer20a9ca8: OBSERVED; the names that the setting objects of the image carry
// hits, AddRayHit, a_body: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// earlyOutHitFraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Explosion::hOwner: GUESS(low); after the member of the same name in the data the Fallout 4 sibling spawns an explosion from
// closestPointNormal: GUESS(low); as in the merged contrib_explosion/Explosion_7e5750.h
// GetExplosionBase, HasFlag, RayHitArray, storage, GetAt, a_hit, hkpCdBody, hkpShapeRayCastCollectorOutput, g_actor31df300, g_player3230778, Unk_<slot>, unk<offset>, a_origin, Explosion::RunLOSPick::a_target, a_index, a_flags, a_bit: GUESS(low)
// TESFullName, fullName, GetFullNameLength, GetFullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject, bhkSerializable, DeleteThis: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkMemoryAllocator_aaa830.h"
#include "bsmain/Setting_116fda0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/refs/ConeProjectile_7e2920.h"

struct hkpCdBody;
struct hkpShapeRayCastCollectorOutput;

// A sphere around something.
struct NiBound
{
    NiPoint3     center;          // 00
    std::int32_t m_iRadiusAsInt;  // 0C, the radius, read as a whole number to compare it with zero
};

class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
};

// An object of the scene. Partial view: what the bases hold is part of unk010.
class NiAVObject : public NiObjectNET
{
public:
    std::uint8_t unk010[0xD4];  // 010
    NiBound      worldBound;    // 0E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");

class bhkRefObject : public NiObject
{
};

class bhkSerializable : public bhkRefObject
{
};

// The physics world of a cell. Partial view: the functions of its bases are among the slots.
class bhkWorld : public bhkSerializable
{
public:
    ~bhkWorld() override;        // 00
    void DeleteThis() override;  // 01
    virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07();
    virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F();
    virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17();
    virtual void Unk_18(); virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F();
    virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24(); virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27();
    virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F();
    virtual void Unk_30(); virtual void Unk_31(); virtual void Unk_32();
    virtual bool PickObject(bhkPickData& a_pickData);  // 33
};

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// Partial view: only the method called here is declared.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

// The allocator of the short-lived containers: one global object, handed out as a plain memory allocator.
struct hkContainerTempAllocator
{
    struct Allocator : hkMemoryAllocator
    {
    };

    static Allocator s_alloc;  // data at 0x20bce00
    static hkMemoryAllocator& getAllocator() { return s_alloc; }
};

// The hits of one ray. The first eight have a place inside the array itself.
struct RayHitArray : public hkArray<hkpWorldRayCastOutput>
{
    ~RayHitArray()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkContainerTempAllocator::getAllocator().BufFree(_data, (_capacityAndFlags & 0x3FFFFFFF) * static_cast<int>(sizeof(hkpWorldRayCastOutput)));
        }
        _data = nullptr;
        _capacityAndFlags = kDontDeallocate;
    }

    // One of the hits.
    const hkpWorldRayCastOutput& GetAt(std::int32_t a_index) const { return _data[a_index]; }

    hkpWorldRayCastOutput storage[8];  // 10
};
static_assert(sizeof(RayHitArray) == 0x310, "RayHitArray size");

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hit) = 0;  // 00
    virtual ~hkpRayHitCollector() {}                                                                  // 01

    float earlyOutHitFraction;  // 08
};

// Collects every hit of one ray, for a collector that lives only as long as the query.
class hkpAllRayHitTempCollector : public hkpRayHitCollector
{
public:
    hkpAllRayHitTempCollector();                                                                    // callee at 0x6b9ee0
    ~hkpAllRayHitTempCollector() override {}                                                        // 01
    void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hit) override;  // 00

    RayHitArray hits;  // 10
};
static_assert(sizeof(hkpAllRayHitTempCollector) == 0x320, "hkpAllRayHitTempCollector size");

// Tells whether the flag at a place of a flag word is set.
inline bool HasFlag(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct BGSExplosionData
{
    // The place of a flag in the flag word.
    static constexpr std::uint32_t kIgnoreLOSCheck = 4;

    std::uint8_t  unk00[0x44];  // 00
    std::uint32_t flags;        // 44
};

// A point of whole numbers.
struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

class TESObject : public TESForm
{
};

// A form that can be placed in the world. Partial view.
class TESBoundObject : public TESObject
{
public:
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// The base form of an explosion. Partial view: the bases after the first are part of unk30.
class BGSExplosion : public TESBoundObject
{
public:
    std::uint8_t     unk30[0x68];  // 30
    BGSExplosionData data;         // 98
};
static_assert(offsetof(BGSExplosion, data) == 0x98, "BGSExplosion::data offset");

class Explosion : public TESObjectREFR
{
public:
    // Whether nothing stands between a place of the blast and the target.
    bool RunLOSPick(NiPoint3 a_origin, TESObjectREFR* a_target);  // compared: 0x7e7c00

    // The base form that says what kind of explosion this is.
    const BGSExplosion* GetExplosionBase() const { return static_cast<const BGSExplosion*>(data.objectReference); }

    std::uint8_t                   unkA0[0x58];         // A0
    BSPointerHandle<TESObjectREFR> hOwner;              // F8
    std::uint8_t                   unkFC[0x34];         // FC
    NiPoint3                       closestPointNormal;  // 130
};
static_assert(offsetof(Explosion, hOwner) == 0xF8, "Explosion::hOwner offset");
static_assert(offsetof(Explosion, closestPointNormal) == 0x130, "Explosion::closestPointNormal offset");

class Character : public Actor
{
};

// Partial view: the event bases are left out.
class PlayerCharacter : public Character
{
};

extern Actor*           g_actor31df300;                  // data at 0x31df300, the player's actor
extern PlayerCharacter* g_player3230778;                 // data at 0x3230778
extern Setting        g_fExplosionLOSBufferDistance20a9d20;  // data at 0x20a9d20
extern Setting        g_fExplosionLOSBuffer20a9ca8;          // data at 0x20a9ca8
