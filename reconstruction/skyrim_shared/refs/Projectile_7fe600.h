// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, Projectile::impacts, Projectile::velocity, Projectile::linearVelocity, Projectile::light, Projectile::actorCause, Projectile::shooter, Projectile::power, Projectile::speedMult, Projectile::GetPowerSpeedMult, Projectile::GetWeaponSpeedMult, TESObjectREFR::GetLinearVelocity, a_velocity, BGSProjectile, BGSProjectile::data, BGSProjectileData, BGSProjectileData::gravity, BGSProjectileData::speed, VATS, VATS_MODE, VATS_MODE::kKillCam, PlayerCharacter, Actor, BSSimpleList, BSSimpleList::item, BSSimpleList::next, ImpactData, BSLight, ActorCause, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the members at the offsets of the listing
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESBoundObject, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectCELL, LOADED_REF_DATA, BSExtraData, ExtraDataList, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// VATS::VATSMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::Function7fe600, Projectile::GetShooter, Function15a8050, SineOf, CosineOf, a_angle, a_sineCosine, g_vats31a5720, g_actor31df300, g_player3230778, TESForm::SlotNN, TESObjectREFR::SlotNN, Projectile::SlotNN, TESForm::unk1B, TESBoundObject::unk2C, TESObjectREFR::unk30, TESObjectREFR::unk90, ExtraDataList::unk00, BGSProjectile::unk30, BGSProjectileData::unk00, VATS::unk00, Projectile::unk0B0, Projectile::unk0F0, Projectile::unk118, Projectile::unk12C: GUESS(low); the globals and the angle helper as other merged units name them, the helper with vector types here
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there; BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSPointerHandleLookup.h"
#include "bscore/BSReadWriteLock.h"

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39();
    virtual void Slot3A();  // 3A


    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[0x5];       // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A point in whole units.
struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// The box around an object's model.
struct BOUND_DATA
{
    NiNPShortPoint3 boundMin;  // 0
    NiNPShortPoint3 boundMax;  // 6
};
static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

class TESBoundObject : public TESForm
{
public:
    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

struct BGSProjectileData
{
    std::uint32_t unk00;    // 00
    float         gravity;  // 04
    float         speed;    // 08
};

class BGSProjectile : public TESBoundObject
{
public:
    std::uint64_t     unk30[0xA];  // 30
    BGSProjectileData data;        // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class BSExtraData;

class ExtraDataList
{
public:

    std::uint64_t   unk00;     // 00
    BSExtraData*    data;      // 08
    void*           presence;  // 10
    BSReadWriteLock _lock;     // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");

class TESObjectCELL;
struct LOADED_REF_DATA;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70();
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85();
    virtual void GetLinearVelocity(NiPoint3& a_velocity) const;  // 86
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    std::uint64_t    unk30[2];    // 30
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
    std::uint64_t    unk90[2];    // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class Actor : public TESObjectREFR
{
};

class PlayerCharacter : public Actor
{
};

extern Actor*           g_actor31df300;   // data at 0x31df300
extern PlayerCharacter* g_player3230778;  // data at 0x3230778

class VATS
{
public:
    enum class VATS_MODE : std::uint32_t
    {
        kKillCam = 4
    };

    std::uint64_t unk00[4];  // 00
    VATS_MODE     VATSMode;  // 20
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS::VATSMode offset");

extern VATS* g_vats31a5720;  // data at 0x31a5720

// guess: the sine of an angle in the first lane and its cosine in the second. The angle and the result are passed as vectors.
__m128 __vectorcall Function15a8050(__m128 a_angle);  // callee at 0x15a8050, declared only

// The sine in a result of Function15a8050.
inline float SineOf(__m128 a_sineCosine) { return _mm_cvtss_f32(a_sineCosine); }

// The cosine in a result of Function15a8050.
inline float CosineOf(__m128 a_sineCosine) { return _mm_cvtss_f32(_mm_shuffle_ps(a_sineCosine, a_sineCosine, 1)); }

template <class T>
class BSSimpleList
{
public:
    T                item;  // 00
    BSSimpleList<T>* next;  // 08
};

struct ImpactData;
class BSLight;
class ActorCause;

class Projectile : public TESObjectREFR
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE();
    virtual float GetPowerSpeedMult() const;   // AF
    virtual float GetWeaponSpeedMult() const;  // B0

    void Function7fe600();

    // The reference that fired the projectile.
    ObjectRefHandle GetShooter() const { return shooter; }

    BSSimpleList<ImpactData*> impacts;         // 0A0
    std::uint64_t             unk0B0[8];       // 0B0
    std::uint64_t             unk0F0;          // 0F0
    NiPoint3                  velocity;        // 0F8
    NiPoint3                  linearVelocity;  // 104
    NiPointer<BSLight>        light;           // 110
    void*                     unk118;          // 118
    NiPointer<ActorCause>     actorCause;      // 120
    ObjectRefHandle           shooter;         // 128
    std::uint32_t             unk12C[0x19];    // 12C
    float                     power;           // 190
    float                     speedMult;       // 194
};
static_assert(offsetof(Projectile, linearVelocity) == 0x104, "Projectile::linearVelocity offset");
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
static_assert(offsetof(Projectile, speedMult) == 0x194, "Projectile::speedMult offset");
