// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: adapted from the cited sibling body; layout, slots, order and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:33692
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_6_o2.cpp:296 resembles TESObjectREFR::RemoveAddonNodes (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_8_o2.cpp:1214 resembles NiNode::DetachAllChildren (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:25926 resembles NiObject::IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_3_o2.cpp:231 resembles NiObject::IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// RemoveAddonNodes, DetachAllChildren, RemoveAll: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiObject, NiAVObject, NiNode, BSValueNode, BGSAddonNode, TESObject, TESBoundObject, TESModel, TESObjectREFR: EXE_RTTI
// MarkCollisionObjectsSyncOnUpdateRecursive, GetAddonNode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, NiRTTI::name, NiRTTI::baseRTTI, GetRTTI, AsNode, NiTArray, _data, _capacity, _freeIdx, _size, _growthSize, children, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, controllers, extra, NiAVObject::name, NiPoint3, NiNPShortPoint3, NiTransform, NiBound, x, y, z, rotate, translate, scale, center, radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_object, a_index, unk108, BSValueNode::flags, BSValueNode::value, BSValueNode::associatedObject, BSMasterParticleSystem, Unk_3B, IsBoundAnimObject, GetWaterType, IsAutoCalc, SetAutoCalc, Clone3D, UnClone3D, a_autoCalc, a_ref, a_arg3, model, textures, addons, numTextures, numAddons, boundData, BOUND_DATA, boundMin, boundMax, index, sound, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler, NiRTTI_BSValueNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_dataHandler219ded8: GUESS(low); the spelling of the matched units
// IsKindOf, GetArrayCount, GetEffectiveCount, kNoParentIndex, a_type, a_node, a_unk2, a_unk3, unk28, unk3C, unk104, unk24, Slot00: GUESS(low)
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C, Slot01 to Slot3A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPointer.h"

class NiNode;
class NiAVObject;
class TESWaterForm;
class BSMasterParticleSystem;
class BGSSoundDescriptorForm;
class TESObjectREFR;

// The run-time type record: a name and a link to the base class's record.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

// The type record of BSValueNode; the image's GetRTTI of that class returns it.
extern const NiRTTI NiRTTI_BSValueNode;  // data at 0x3327880

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03

    // Whether the object has a type or one derived from it.
    bool IsKindOf(const NiRTTI* a_type) const
    {
        for (const NiRTTI* type = GetRTTI(); type; type = type->baseRTTI) {
            if (type == a_type) {
                return true;
            }
        }
        return false;
    }
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// A point in whole units.
struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

struct NiTransform
{
    float    rotate[9];  // 00
    NiPoint3 translate;  // 24
    float    scale;      // 30
};

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

// An engine array of objects with empty slots.
template <class T>
class NiTArray
{
public:
    // The number of slots in use, empty ones included.
    std::uint32_t GetArrayCount() const { return _freeIdx; }
    // The number of slots that hold something.
    std::uint16_t GetEffectiveCount() const { return _size; }

    // Empties every slot.
    void RemoveAll()
    {
        for (std::uint16_t i = 0; i < _freeIdx; ++i) {
            _data[i] = T(nullptr);
        }
        _freeIdx = 0;
        _size = 0;
    }

    virtual ~NiTArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class NiAVObject : public NiObject
{
public:
    static constexpr std::uint32_t kNoParentIndex = 0xFFFFFFFF;

    static void MarkCollisionObjectsSyncOnUpdateRecursive(NiAVObject* a_object, bool a_unk2, bool a_unk3);  // callee at 0x104ca70

    const char*   name;             // 10
    void*         controllers;      // 18
    void*         extra;            // 20
    std::uint64_t unk28;            // 28
    NiNode*       parent;           // 30
    std::uint32_t parentIndex;      // 38
    std::uint32_t unk3C;            // 3C
    void*         collisionObject;  // 40
    NiTransform   local;            // 48
    NiTransform   world;            // 7C
    NiTransform   previousWorld;    // B0
    NiBound       worldBound;       // E4
    std::uint32_t flags;            // F4
    void*         userData;         // F8
    float         fadeAmount;       // 100
    std::uint32_t unk104;           // 104
    std::uint64_t unk108;           // 108
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    // Lets go of every child.
    void DetachAllChildren()
    {
        for (std::uint32_t i = 0; i < children.GetArrayCount(); ++i) {
            NiAVObject* child = children._data[i];
            if (child) {
                child->parentIndex = kNoParentIndex;
            }
        }
        children.RemoveAll();
    }

    NiTArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// A node that stands for a numbered add-on.
class BSValueNode : public NiNode
{
public:
    std::uint8_t            flags;             // 128
    std::uint32_t           value;             // 12C
    BSMasterParticleSystem* associatedObject;  // 130
};
static_assert(offsetof(BSValueNode, value) == 0x12C, "value offset");

// Partial view: the slots are named by number.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: the slots up to the one used here.
class TESObject : public TESForm
{
public:
    virtual void          Unk_3B();                                    // 3B
    virtual bool          IsBoundAnimObject();                         // 3C
    virtual TESWaterForm* GetWaterType() const;                        // 3D
    virtual bool          IsAutoCalc() const;                          // 3E
    virtual void          SetAutoCalc(bool a_autoCalc);                // 3F
    virtual NiAVObject*   Clone3D(TESObjectREFR* a_ref, bool a_arg3);  // 40
    virtual void          UnClone3D(TESObjectREFR* a_ref);             // 41
};

class TESBoundObject : public TESObject
{
public:
    // The corners of the object's box.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    BOUND_DATA boundData;  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// Partial view: one slot of its table is enough to place the members.
class TESModel
{
public:
    virtual void Slot00();  // 00

    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class BGSAddonNode : public TESBoundObject, public TESModel
{
};

class TESDataHandler
{
public:
    BGSAddonNode* GetAddonNode(std::uint32_t a_index);  // callee at 0x1ba9d0
};

extern TESDataHandler* g_dataHandler219ded8;

// Partial view: only the static function of this unit.
class TESObjectREFR
{
public:
    // Takes the add-ons out of a node and everything below it; true when a_node itself was emptied.
    static bool RemoveAddonNodes(NiNode* a_node);
};
