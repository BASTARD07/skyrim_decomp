// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::SetPositionOnAxis from the cited sibling file (CC0-1.0); bhkCharacterController::SetPosition from the merged unit unmapped/support/bhkCharacterController_6c2c50.cpp.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:44526
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_8_o2.cpp:291
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Actor, NiAVObject, NiTransform, NiMatrix3, NiUpdateData, OBJ_REFR, NiPoint3, bhkCharacterController, hkpCharacterContext, hkpCharacterStateType, hkVector4, TESObjectCELL, LOADED_REF_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Get3D2, SetPositionImpl, a_applyCenterOffset, a_forceWarp, context, kFlying, objectReference, angle, location, data, parentCell, loadedData, entry, rotate, translate, scale, local, time, flags, x, y, z, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCharacterContext::~hkpCharacterContext, GetClassType, CalcContentStatistics, a_collector, a_class, hkClass, hkStatisticsCollector, memSizeAndFlags, referenceCount, characterType, stateManager, hkpCharacterStateManager, currentState, previousState, filterEnable, maxLinearAcceleration, maxLinearVelocity, gain: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::Update, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetPositionOnAxis: CRASHLOGGER_PDB(59818@2026.10.24); without the address suffix it has there
// a_reference, a_axis, a_coordinate: GUESS(low); after the parameters of the cited sibling function
// UpdateCollisionObject, SetPositionBase, a_newPosition, GetState, Function675310: GUESS(low); the names the merged units give these callees
// bhkCharacterController::SetPosition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkVector4::w, kHavokScale, scaled, a_other, a_update, unk00, unk0C, unk14, unk29, unk2A, unk008, unk20, unk30, unk38, Unk3B to Unk6F: GUESS(low)
// refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk70, unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

class TESObjectCELL;
struct LOADED_REF_DATA;

struct NiPoint3
{
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

// Partial view of a scene object.
class NiAVObject
{
public:
    void UpdateCollisionObject(bool a_update);  // callee at 0x106b550
    void Update(NiUpdateData& a_data);          // callee at 0xee0930

    std::uint64_t unk00[9];  // 00
    NiTransform   local;     // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

struct hkVector4
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

enum hkpCharacterStateType : std::int32_t
{
    kFlying = 4,
};

class hkClass;
class hkStatisticsCollector;
class hkpCharacterStateManager;

// The state machine of a character; its counted base is written out here.
class hkpCharacterContext
{
public:
    virtual ~hkpCharacterContext();                                                                        // 00
    virtual const hkClass* GetClassType() const;                                                           // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02

    hkpCharacterStateType GetState() const;  // callee at 0xb97880

    std::uint16_t                   memSizeAndFlags;        // 08
    std::int16_t                    referenceCount;         // 0A
    std::uint32_t                   unk0C;                  // 0C
    std::uint32_t                   characterType;          // 10
    std::uint32_t                   unk14;                  // 14
    const hkpCharacterStateManager* stateManager;           // 18
    hkpCharacterStateType           currentState;           // 20
    hkpCharacterStateType           previousState;          // 24
    bool                            filterEnable;           // 28
    std::uint8_t                    unk29;                  // 29
    std::uint16_t                   unk2A;                  // 2A
    float                           maxLinearAcceleration;  // 2C
    float                           maxLinearVelocity;      // 30
    float                           gain;                   // 34
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext size");

// Partial view of the object that moves a character through the physics world.
class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();                                                                     // 00
    virtual void Unk01();                                                                                  // 01
    virtual void Unk02();                                                                                  // 02
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0;  // 03

    // Moves the character to a place given in game units.
    void SetPosition(const NiPoint3& a_pos)
    {
        constexpr float kHavokScale = 0.0142875f;
        hkVector4 scaled;
        scaled.x = a_pos.x * kHavokScale;
        scaled.y = a_pos.y * kHavokScale;
        scaled.z = a_pos.z * kHavokScale;
        scaled.w = 0.0f;
        SetPositionImpl(scaled, true, false);
    }

    std::uint64_t       unk008[59];  // 008
    hkpCharacterContext context;      // 1E0
};
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController::context offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view of an object reference.
class TESObjectREFR : public TESForm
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

    static void SetPositionOnAxis(TESObjectREFR* a_reference, char a_axis, float a_coordinate);  // compared: 0x3508d0

    void SetPositionBase(const NiPoint3& a_newPosition);  // callee at 0x2f0ef0

    std::uint64_t    unk20[2];    // 20, the counted base BSHandleRefObject
    std::uint64_t    unk30;       // 30, an event sink base
    std::uint64_t    unk38;       // 38, the animation graph holder base
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[5];    // 70
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
public:
    bhkCharacterController* Function675310() const;  // callee at 0x675310
};
