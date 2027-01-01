// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x697510 PlayerCharacter::Function697510
// Adapted bodies: none
// PlayerCharacter, TESObjectREFR, TESRace, BGSBodyPartData, BGSBodyPart, TESModel, PART_DATA, TESObjectCELL, BGSDebris, BGSExplosion, SpawnExplosionData, Explosion, LoadArgs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiNode, NiObject, NiRefObject, NiPointer, NiTransform, NiMatrix3, NiPoint3, NiCloningProcess, CloneTable, ProcessTable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bodyPartOverride, defaultBodyPartData, g_actor31df300, g_cloneSentinel, g_processSentinel, g_defaultCopyType, g_defaultAppendChar, SpawnExplosion, GetScale, GetBodyPart, HasValue, GetModelPath: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSBodyPartData;
class BGSBodyPart;
class TESObjectCELL;
class TESRace;
class NiCloningProcess;
class NiNode;

// A pooled string handle.
class BSFixedString
{
public:
    int HasValue() const;  // callee at 0xeb1380

    const char* value;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// The reference count of a clonable object.
class NiRefObject
{
public:
    virtual ~NiRefObject();       // 00
    virtual void DeleteThis();    // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    NiObject* Clone(NiCloningProcess& a_cloning);  // callee at 0xedc920
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// A point in space.
class NiPoint3
{
public:
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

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
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A three by three rotation.
class NiMatrix3
{
public:
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// A placement, rotation and scale.
class NiTransform
{
public:
    void Invert(NiTransform& a_dest) const;              // callee at 0x6bdfd0
    NiTransform operator*(const NiTransform& a_rhs) const;  // callee at 0x3059a0

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// A scene object.
class NiAVObject : public NiObject
{
public:
    std::uint8_t unk10[0x38];  // 10
    NiTransform  local;        // 48
    NiTransform  world;        // 7C
    std::uint8_t unkB0[0x60];  // B0
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

class NiNode : public NiAVObject
{
};

// A counted owner of a scene object.
template <class T>
class NiPointer
{
public:
    NiPointer() : pointer(nullptr) {}
    ~NiPointer()
    {
        if (pointer) {
            if (_InterlockedExchangeAdd(&pointer->refCount, -1) == 1) {
                pointer->DeleteThis();
            }
        }
    }

    T* get() const { return pointer; }
    T* operator->() const { return pointer; }
    explicit operator bool() const { return pointer != nullptr; }

    T* pointer;  // 00
};

extern const std::uint8_t  g_cloneSentinel;    // data at 0x2079518
extern const std::uint8_t  g_processSentinel;  // data at 0x2079514
extern const std::uint32_t g_defaultCopyType;  // data at 0x331c600
extern const std::uint8_t  g_defaultAppendChar;  // data at 0x20cedf4

// One scatter table.
class CloneTable
{
public:
    CloneTable() :
        unk00(0u),
        capacity(0u),
        freeCount(0u),
        freeIndex(0u),
        sentinel(&g_cloneSentinel),
        unk18(0u),
        entries(nullptr)
    {
    }
    ~CloneTable();  // callee at 0x20ade0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t freeIndex;  // 0C
    const void*   sentinel;   // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20
};
static_assert(sizeof(CloneTable) == 0x28, "CloneTable size");

struct CloneMap
{
    std::uint64_t unk00;  // 00
    CloneTable    table;  // 08
};
static_assert(sizeof(CloneMap) == 0x30, "CloneMap size");

class ProcessTable
{
public:
    ProcessTable() :
        unk00(0u),
        capacity(0u),
        freeCount(0u),
        freeIndex(0u),
        sentinel(&g_processSentinel),
        unk18(0u),
        entries(nullptr)
    {
    }
    ~ProcessTable();  // callee at 0x20aea0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t freeIndex;  // 0C
    const void*   sentinel;   // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20
};
static_assert(sizeof(ProcessTable) == 0x28, "ProcessTable size");

struct ProcessMap
{
    std::uint64_t  unk00;  // 00
    ProcessTable   table;  // 08
};
static_assert(sizeof(ProcessMap) == 0x30, "ProcessMap size");

// The state of one clone operation.
class NiCloningProcess
{
public:
    NiCloningProcess() :
        copyType(g_defaultCopyType),
        appendChar(g_defaultAppendChar)
    {
        scale.x = scale.y = scale.z = 1.0f;
    }

    CloneMap    cloneMap;    // 00
    ProcessMap  processMap;  // 30
    std::uint32_t copyType;  // 60
    std::uint8_t appendChar; // 64
    std::uint8_t unk65[3];   // 65
    NiPoint3    scale;       // 68
};
static_assert(sizeof(NiCloningProcess) == 0x78, "NiCloningProcess size");

// The body part definition data.
struct PART_DATA
{
    float          damageMult;                       // 00
    std::uint8_t   flags;                            // 04
    std::uint8_t   type;                             // 05
    std::uint8_t   healthPercent;                    // 06
    std::uint8_t   actorValue;                       // 07
    std::uint8_t   toHitChance;                      // 08
    std::uint8_t   explosionChance;                  // 09
    std::uint8_t   explosionGenericDebrisCount;      // 0A
    std::uint8_t   pad0B;                            // 0B
    std::uint32_t  pad0C;                            // 0C
    void*          explosionGenericDebris;           // 10
    void*          explosion;                        // 18
    float          trackingMaxAngle;                 // 20
    float          explosionGenericDebrisScale;      // 24
    std::uint8_t   dismemberGenericDebrisCount;      // 28
    std::uint8_t   unk29;                            // 29
    std::uint16_t  unk2A;                            // 2A
    std::uint32_t  unk2C;                            // 2C
    void*          dismemberGenericDebris;           // 30
    void*          dismemberExplosion;               // 38
    float          dismemberGenericDebrisScale;      // 40
    NiPoint3       goreTranslate;                    // 44
    NiPoint3       goreRotate;                       // 50
    std::uint32_t  pad5C;                            // 5C
    void*          dismemberImpactDataSet;           // 60
    void*          explosionImpactDataSet;           // 68
    std::uint8_t   dismemberDecalCount;              // 70
    std::uint8_t   explosionDecalCount;              // 71
    std::uint16_t  pad72;                            // 72
    float          explosionSpecialDebrisScale;      // 74
};
static_assert(sizeof(PART_DATA) == 0x78, "PART_DATA size");
static_assert(offsetof(PART_DATA, flags) == 0x04, "PART_DATA::flags offset");
static_assert(offsetof(PART_DATA, explosionGenericDebris) == 0x10, "PART_DATA::explosionGenericDebris offset");
static_assert(offsetof(PART_DATA, explosion) == 0x18, "PART_DATA::explosion offset");
static_assert(offsetof(PART_DATA, explosionSpecialDebrisScale) == 0x74, "PART_DATA::explosionSpecialDebrisScale offset");

// The model component of a form.
class TESModel
{
public:
    virtual ~TESModel();                       // 00
    virtual void Slot01();                     // 01
    virtual void Slot02();                     // 02
    virtual void Slot03();                     // 03
    virtual const char* GetModelPath() const;  // 04 (0x20)

    BSFixedString ModelName;       // 08
    std::uint8_t  unk10[0x18];     // 10
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");
static_assert(offsetof(TESModel, ModelName) == 0x08, "TESModel::ModelName offset");

class BGSBodyPart
{
public:
    std::uint8_t nodeName[0x28];       // 00
    TESModel     explosionSpecialDebris;  // 28
    TESModel     poseMatching;         // 50
    PART_DATA    data;                 // 78
};
static_assert(offsetof(BGSBodyPart, explosionSpecialDebris) == 0x28, "BGSBodyPart::explosionSpecialDebris offset");
static_assert(offsetof(BGSBodyPart, data) == 0x78, "BGSBodyPart::data offset");
static_assert(sizeof(BGSBodyPart) == 0xF0, "BGSBodyPart size");

class BGSBodyPartData
{
public:
    BGSBodyPart* GetBodyPart(int a_type) const;  // callee at 0x38b720
};

class TESRace
{
public:
    BGSBodyPartData* GetBodyPartData();  // callee at 0x3e6250
};

// The model load arguments.
struct LoadArgs
{
    std::uint32_t flags;    // 00
    std::uint32_t mode;     // 04
    bool          unk08;    // 08
    bool          unk09;    // 09
    bool          unk0A;    // 0A
    bool          unk0B;    // 0B
};
static_assert(sizeof(LoadArgs) == 0xC, "LoadArgs size");

struct SpawnExplosionData
{
    SpawnExplosionData() :
        pOwnerRef(nullptr),
        pExplodedRef(nullptr),
        pSpawnRef(nullptr),
        pSpell(nullptr),
        pEffect(nullptr),
        pCaster(nullptr),
        fScale(1.0f)
    {
    }

    void*      pExplosionBase;  // 00
    TESObjectCELL* pCell;       // 08
    void*      pOwnerRef;       // 10
    void*      pExplodedRef;    // 18
    void*      pSpawnRef;       // 20
    void*      pSpell;          // 28
    void*      pEffect;         // 30
    void*      pCaster;         // 38
    NiPoint3   Origin;          // 40
    NiMatrix3  Rotation;        // 4C
    float      fScale;          // 70
};
static_assert(offsetof(SpawnExplosionData, Origin) == 0x40, "SpawnExplosionData::Origin offset");
static_assert(offsetof(SpawnExplosionData, Rotation) == 0x4C, "SpawnExplosionData::Rotation offset");
static_assert(offsetof(SpawnExplosionData, fScale) == 0x70, "SpawnExplosionData::fScale offset");

class Explosion
{
public:
    static void* SpawnExplosion(SpawnExplosionData& a_data);  // callee at 0x7e42b0
};

class BGSDebris
{
public:
    void SpawnDebris(TESObjectCELL* a_cell, const NiPoint3& a_position, std::uint32_t a_count, float a_scale) const;  // callee at 0x25ed00
};

// A reference to a world object.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70 (0x380)

    float GetScale() const;  // callee at 0x2e6f30

    std::uint8_t  unk08[0x58];  // 08
    TESObjectCELL* parentCell;  // 60
    std::uint8_t  unk68[0x190];  // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0x1F8, "TESObjectREFR size");

class PlayerCharacter : public TESObjectREFR
{
public:
    NiAVObject* Function697510(std::uint32_t a_limb, NiAVObject* a_limbNode, const NiTransform* a_transform, bool a_spawnEffects);

    TESRace* race;  // 1F8
};
static_assert(offsetof(PlayerCharacter, race) == 0x1F8, "PlayerCharacter::race offset");

extern BGSBodyPartData* bodyPartOverride;       // data at 0x31e0180
extern BGSBodyPartData* defaultBodyPartData;    // data at 0x31e0178
extern PlayerCharacter* g_actor31df300;         // data at 0x31df300

std::int32_t Functionfc92c0(const char* a_path, NiPointer<NiNode>& a_model, const LoadArgs& a_args);  // callee at 0xfc92c0
