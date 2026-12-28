// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only, and through the included gamebryo/nimain/NiPointer.h and skyrim_shared/refs/BSHandleRefObject.h; the sibling decompilations cited in those shared headers; CrashLogger PDB names and layout sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the by-value bit test is cookbook rule 16
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); TestBit as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (CC0-1.0); NiTObjectArray::operator[] as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_9_o2.cpp:428 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_9_o2.cpp:428 resembles NiTObjectArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, NiPointer, BSHandleRefObject: declared and labelled in the included shared headers
// TESObjectCELL, TESForm, TESFullName, TESObject, TESBoundObject, TESObjectREFR, NiObject, NiObjectNET, NiAVObject, NiNode, BSFadeNode, ShadowSceneNode, TaskQueueInterface: EXE_RTTI; the CrashLogger PDB layouts give the sizes noted at the classes
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, ExtraDataList, OBJ_REFR, NiUpdateData, NiTObjectArray, NiTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject::IsMarker, TESObjectREFR::Get3D2, NiObject::GetRTTI, NiObject::AsNode, NiObject::AsSwitchNode, NiObject::AsFadeNode, NiAVObject::UpdateSelectedDownwardPass, NiRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formFlags, TESForm::formID, TESForm::formType, TESObjectREFR::data, OBJ_REFR::objectReference, NiAVObject::parent, NiUpdateData::time, NiUpdateData::flags, _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// loadedData, cell3D, IsFadeInProgress, IsRoomVisible: CRASHLOGGER_PDB(59818@2026.10.24); IsFadeInProgress is named for a BSFadeNode there, and its callers hand it any 3D object
// LOADED_CELL_DATA, Main: CRASHLOGGER_PDB(59818@2026.10.24)
// ShadowSceneNode::AttachObjectToList: GUESS(low); the name the merged unit bsshader/ShadowSceneNode_Tls.cpp gives the callee
// g_shadowSceneNode20d68b0, g_taskQueue3242650: GUESS(low); the names merged units give these globals
// TESObjectCELL::UpdateReference3D, GetChildNode, GetChildAt, kDynamicNode, kUpdateFlag, IsShown, flags02Bit0, flags02Bit1, flags02Bit2, flags02Bit3, flags02Bit4, flags02Bit5, flags02Bit6, flags02Bit7, kAttachBit, kBit08, kBit09, TestBit, Function2d55d0, Function667a50, Function6676f0, g_main3230530: GUESS(low)
// object3D, fade, shown, marker, base, a_fade, a_time, a_ref, a_index, a_node, a_bit, a_flags, a_secondary, a_parent, a_passFlags: GUESS(low)
// Slot01 to Slot70, TESForm::unk08, TESForm::unk18, TESForm::unk1B, TESFullName::unk08, TESBoundObject::unk20, TESBoundObject::unk2C, OBJ_REFR::unk08, TESObjectREFR::unk60, TESObjectREFR::unk68, TESObjectREFR::unk70, TESObjectREFR::unk90, TESObjectREFR::unk98, TESObjectREFR::unk9A: GUESS(low)
// NiObjectNET::unk10, NiObjectNET::unk18, NiObjectNET::unk20, NiObjectNET::unk28, NiObjectNET::unk2C, NiAVObject::unk38, NiAVObject::unk3C, NiAVObject::unk40, NiAVObject::unk48, NiAVObject::unkF4, NiAVObject::unkF8, NiAVObject::unk100, NiAVObject::frame104, NiAVObject::byte108, NiAVObject::word10A, NiAVObject::unk10C: GUESS(low)
// BSFadeNode::fadeValues128, LOADED_CELL_DATA::unk00, LOADED_CELL_DATA::unk10, ExtraDataList::unk00, TESObjectCELL::unk30, TESObjectCELL::unk40, TESObjectCELL::tail138: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/gamebryo/nimain/NiPointer.h"
#include "../../../../reconstruction/skyrim_shared/refs/BSHandleRefObject.h"

// A flag-word bit test by bit index, taking the word by value (cookbook rule 16).
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class NiRTTI;
class NiNode;
class NiSwitchNode;
class BSFadeNode;
class BSAnimationGraphEvent;

// The time and flags handed down an update of the scene graph.
struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData is 8 bytes");

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03
    virtual NiSwitchNode* AsSwitchNode();   // 04
    virtual BSFadeNode*   AsFadeNode();     // 05
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21();
    virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
};
static_assert(sizeof(NiObject) == 0x10, "NiObject is 0x10 bytes");

class NiObjectNET : public NiObject
{
public:
    void*         unk10;  // 10
    void*         unk18;  // 18
    void*         unk20;  // 20
    std::uint16_t unk28;  // 28
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET is 0x30 bytes");

class NiAVObject : public NiObjectNET
{
public:
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_passFlags);  // 2D

    NiNode*       parent;       // 30
    std::uint32_t unk38;        // 38
    std::uint32_t unk3C;        // 3C
    void*         unk40;        // 40
    float         unk48[0x2B];  // 48; the local, world and previous world transforms and the bound
    std::uint32_t unkF4;        // F4
    void*         unkF8;        // F8
    float         unk100;       // 100
    std::uint32_t frame104;     // 104
    std::uint8_t  byte108;      // 108
    // The bits of the byte the CrashLogger record calls flags02; meanings unknown.
    std::uint8_t  flags02Bit0 : 1;  // 109
    std::uint8_t  flags02Bit1 : 1;
    std::uint8_t  flags02Bit2 : 1;
    std::uint8_t  flags02Bit3 : 1;
    std::uint8_t  flags02Bit4 : 1;
    std::uint8_t  flags02Bit5 : 1;
    std::uint8_t  flags02Bit6 : 1;
    std::uint8_t  flags02Bit7 : 1;
    std::uint16_t word10A;      // 10A
    std::uint32_t unk10C;       // 10C
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject is 0x110 bytes");

// An array of counted pointers with its own table of virtual functions.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    // How many elements are in use.
    std::uint16_t size() const { return _size; }

    // One element; the index is not checked.
    const T& operator[](std::uint16_t a_index) const { return _data[a_index]; }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class NiNode : public NiAVObject
{
public:
    // A child by index, or none when the index is past the children.
    NiAVObject* GetChildAt(std::uint16_t a_index) const { return a_index < children.size() ? children[a_index].get() : nullptr; }

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode is 0x128 bytes");

class BSFadeNode : public NiNode
{
public:
    // Whether an object still fades or can be seen.
    static bool IsFadeInProgress(NiAVObject* a_node);  // callee at 0x2d64b0

    float fadeValues128[0xC];  // 128; fade values not used here
};
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode is 0x158 bytes");

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A();

    void*         unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    std::uint8_t  formType;   // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm is 0x20 bytes");

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    void* unk08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName is 0x10 bytes");

class TESObject : public TESForm
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual bool IsMarker();  // 42
};

class TESBoundObject : public TESObject
{
public:
    std::int16_t  unk20[0x6];  // 20; the object bounds
    std::uint32_t unk2C;       // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject is 0x30 bytes");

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
};

// The base object and the placement of a reference.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           unk08[0x6];       // 08; angle and location
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR is 0x20 bytes");

// The extra data of a form; not used here.
class ExtraDataList
{
public:
    std::uint8_t unk00[0x20];  // 00
};

// A placed reference.
class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70

    OBJ_REFR      data;      // 40
    void*         unk60;     // 60
    void*         unk68;     // 68
    ExtraDataList unk70;     // 70
    void*         unk90;     // 90
    std::uint16_t unk98;     // 98
    std::uint8_t  unk9A[0x6];  // 9A
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data at 0x40");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR is 0xA0 bytes");

// The loaded state of a cell. Partial view: only the cell's 3D root is used here.
struct LOADED_CELL_DATA
{
    void*             unk00;         // 00
    NiPointer<NiNode> cell3D;        // 08
    std::uint8_t      unk10[0x170];  // 10
};
static_assert(sizeof(LOADED_CELL_DATA) == 0x180, "LOADED_CELL_DATA is 0x180 bytes");

class Main
{
public:
    bool IsRoomVisible(NiNode* a_parent);  // callee at 0x65c910
};

extern Main* g_main3230530;  // data at 0x3230530

class ShadowSceneNode
{
public:
    void AttachObjectToList(NiAVObject* a_node, bool a_secondary);  // callee at 0x150e780
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0

class TaskQueueInterface
{
public:
    void Function667a50(NiAVObject* a_node);               // callee at 0x667a50
    void Function6676f0(NiAVObject* a_node, bool a_passFlags);  // callee at 0x6676f0
};

extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650

void Function2d55d0(NiAVObject* a_node);  // callee at 0x2d55d0

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    // The child of the cell's 3D root that holds the references whose 3D is left alone here. guess: the dynamic node.
    static constexpr std::uint16_t kDynamicNode = 4;
    // The update flag the reference's 3D is updated with; its meaning is unknown.
    static constexpr std::uint32_t kUpdateFlag = 0x2;
    // Bits the update sets in its flags; their meanings are unknown.
    static constexpr std::uint32_t kAttachBit = 12;
    static constexpr std::uint32_t kBit08 = 8;
    static constexpr std::uint32_t kBit09 = 9;

    bool UpdateReference3D(float a_time, NiPointer<TESObjectREFR> a_ref);

    // The cell's 3D root, or none when the cell is not loaded.
    NiNode* Get3D() const { return loadedData ? loadedData->cell3D.get() : nullptr; }

    // A child of the cell's 3D root, or none when the cell has no 3D or not that many children.
    NiAVObject* GetChildNode(std::uint16_t a_index) const
    {
        if (loadedData && loadedData->cell3D && a_index < loadedData->cell3D->children.size()) {
            return loadedData->cell3D->children[a_index].get();
        }
        return nullptr;
    }

    std::uint8_t      unk30[0x10];   // 30; two spin locks
    std::uint8_t      unk40[0xF0];   // 40
    LOADED_CELL_DATA* loadedData;    // 130
    std::uint64_t     tail138[0x2];  // 138
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData at 0x130");
static_assert(sizeof(TESObjectCELL) == 0x148, "TESObjectCELL is 0x148 bytes");
