// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names and layout).
// Code origin: adapted from f4blk_140d70000_4_o2.cpp:1139 and f4blk_140d70000_4_f4.cpp:538; offsets, slots, order and the extra test against the player come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_4_o2.cpp:1139
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_4_f4.cpp:538
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403eff60.cpp:151 resembles TESForm::GetFormFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::UpdateSkyCellSkin, Actor::RemoveFarSkinObject, Actor::GetProcessLevel, Actor::GetNPC, TESForm::GetFormFlag, AIProcess::QFarGeometry, AIProcess::SetFarGeometry, AIProcess::Set3DUpdateFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESNPC::InitParts, TESNPC::usFarDistance, TES::GetCellPriority, ModelLoader, ModelLoader::QueueReference, ModelLoader::GetSingleton, IO_TASK_PRIORITY, TESObjectREFR::GetInventoryObjectCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, PlayerCharacter, TESForm, TESForm::~TESForm, formFlags, formID, TESObjectREFR, OBJ_REFR, objectReference, angle, location, data, parentCell, TESObjectCELL, TESBoundObject, BOUND_DATA, NiNPShortPoint3, boundMin, boundMax, boundData, NiPoint3, NiPoint3::NiPoint3, NiPoint3::operator-, NiPoint3::SqrLength, a_ref, a_cell, a_position, a_x, a_y, a_z, a_rhs, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddObjectToContainer, a_object, a_extraList, a_count, a_fromRefr, Get3D2, GetBiped2, ExtraDataList, BSTSmartPointer, BipedAnim, NiAVObject, NiCamera, TES, TESNPC, farSkin, TESObjectARMO, AIProcess, TES::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentProcess, PROCESS_TYPE, kNone, kHigh, RESET_3D_FLAGS, kModel, kSkyCellSkin: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldCamera_1405B6060, processLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6abb90, kSkyCellFlag, NiCamera::translate, a_bit, a_flag, a_far, a_biped, a_initWorn, a_priority, a_allowQueueing, a_player, g_player3230778, g_tes32303b8, g_modelLoader219e5e8, unk*, Slot*: GUESS(low)
// Adapted bodies: Actor::UpdateSkyCellSkin, after f4blk_140d70000_4_o2.cpp; Actor::GetProcessLevel, Actor::GetNPC and TESForm::GetFormFlag, after the helpers beside it; the call sequence for the new model also follows RemoveFarSkinObject in f4blk_140d70000_4_f4.cpp:538. NiPoint3::operator- and NiPoint3::SqrLength have the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (NiPoint3::operator-) and src/RE/N/NiPoint3.cpp:134 (NiPoint3::SqrLength) (MIT); those bodies were not opened.
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BipedAnim;
class ExtraDataList;
class NiAVObject;
class PlayerCharacter;
class TESBoundObject;
class TESObjectARMO;
class TESObjectREFR;

template <class T>
class BSTSmartPointer;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    // Takes the three coordinates.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // The vector from the other point to this one.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    // The squared length.
    float SqrLength() const { return x * x + y * y + z * z; }
};

// Partial view: a camera up to its place in the world.
class NiCamera
{
public:
    std::uint64_t unk00[0x14];  // 00
    NiPoint3      translate;    // A0
};
static_assert(offsetof(NiCamera, translate) == 0xA0, "NiCamera::translate offset");

const NiCamera* GetWorldCamera_1405B6060();  // callee at 0x65c480

// Partial view: the form header.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A();

    // Whether one bit of the form flags is set.
    bool GetFormFlag(std::uint32_t a_bit) const { return ((formFlags >> a_bit) & 1) != 0; }

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint32_t unk18;      // 18
    std::uint32_t unk1C;      // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: a cell is only asked for a bit of its form flags here.
class TESObjectCELL : public TESForm
{
};

// What a reference places in the world, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: a reference in the world; the bases between the form and the object are left as words.
class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59();
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61();
    virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D();
    virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();
    virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    std::int32_t GetInventoryObjectCount(const TESObjectARMO* a_object);  // callee at 0x2e8630

    std::uint64_t  unk20[4];    // 20
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68[7];    // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The corners of an object's box.
struct BOUND_DATA
{
    struct NiNPShortPoint3
    {
        std::int16_t x;  // 0
        std::int16_t y;  // 2
        std::int16_t z;  // 4
    };

    NiNPShortPoint3 boundMin;  // 0
    NiNPShortPoint3 boundMax;  // 6
};
static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

// Partial view: a form that can be placed in the world.
class TESBoundObject : public TESForm
{
public:
    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// Partial view: only that armor is an object that can be placed.
class TESObjectARMO : public TESBoundObject
{
};

// guess: marks a cell high above the ground, where a far away skin is used.
constexpr std::uint32_t kSkyCellFlag = 13;

// Partial view: an actor's base record up to its far away skin.
class TESNPC : public TESBoundObject
{
public:
    void InitParts(TESObjectREFR* a_ref, const BSTSmartPointer<BipedAnim>& a_biped, bool a_initWorn);  // callee at 0x3c2ae0

    std::uint64_t  unk030[0x31];   // 030
    std::uint16_t  unk1B8;         // 1B8
    std::uint16_t  usFarDistance;  // 1BA
    std::uint32_t  unk1BC;         // 1BC
    std::uint64_t  unk1C0[0xA];    // 1C0
    TESObjectARMO* farSkin;        // 210
};
static_assert(offsetof(TESNPC, usFarDistance) == 0x1BA, "TESNPC::usFarDistance offset");
static_assert(offsetof(TESNPC, farSkin) == 0x210, "TESNPC::farSkin offset");

enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kHigh = 0
};

enum class RESET_3D_FLAGS : std::uint32_t
{
    kModel = 1 << 0,
    kSkyCellSkin = 1 << 7
};

// Partial view: an actor's process up to its level.
class AIProcess
{
public:
    bool QFarGeometry() const;                    // callee at 0x701e40
    void SetFarGeometry(bool a_far);              // callee at 0x701e20
    void Set3DUpdateFlag(RESET_3D_FLAGS a_flag);  // callee at 0x724600

    std::uint64_t unk00[0x26];   // 000
    std::uint32_t unk130;        // 130
    std::uint16_t unk134;        // 134
    std::uint8_t  unk136;        // 136
    std::uint8_t  processLevel;  // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

enum IO_TASK_PRIORITY : std::int32_t
{
};

class TES;
class ModelLoader;

extern TES*         g_tes32303b8;          // data at 0x32303b8
extern ModelLoader* g_modelLoader219e5e8;  // data at 0x219e5e8

class TES
{
public:
    static TES* GetSingleton() { return g_tes32303b8; }

    IO_TASK_PRIORITY GetCellPriority(const TESObjectCELL* a_cell, const NiPoint3* a_position);  // callee at 0x1a3b50
};

class ModelLoader
{
public:
    static ModelLoader* GetSingleton() { return g_modelLoader219e5e8; }

    void QueueReference(TESObjectREFR* a_ref, IO_TASK_PRIORITY a_priority, bool a_allowQueueing);  // callee at 0x195c90
};

// Partial view: an actor up to its process; the bases behind the reference are left as words.
class Actor : public TESObjectREFR
{
public:
    bool UpdateSkyCellSkin();                             // compared: 0x675e50
    void RemoveFarSkinObject();                           // callee at 0x676030
    bool Function6abb90(const PlayerCharacter* a_player);  // callee at 0x6abb90

    // The process level, or none without a process.
    PROCESS_TYPE GetProcessLevel() const
    {
        return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
    }

    // The actor's base record.
    TESNPC* GetNPC() const { return static_cast<TESNPC*>(data.objectReference); }

    std::uint64_t unkA0[0xB];      // A0
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
