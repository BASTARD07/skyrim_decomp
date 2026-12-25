// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names and layouts; the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:32 resembles NiNode::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:249 resembles SimpleAnimationGraphManagerHolder::CreateBackgroundSimpleManager (only the declaration is used here; that body is adapted in the unit of the callee, SimpleAnimationGraphManagerHolder_556360; CC0-1.0)
// NiPointer and NiRefObject: from gamebryo/nimain/NiPointer.h; NiQuaternion, NiMatrix3, ToRotation: from gamebryo/nimain/NiQuaternion_2fbdf0.h; MemoryManager: from bscore/MemoryManager.h, labelled there
// MistMenu, IMenu, SimpleAnimationGraphManagerHolder, SimpleAnimationGraphManagerHolder::animationGraphManager, SimpleAnimationGraphManagerHolder::loadingTask, MenuEventHandler, MistMenu::ambientColors, MistMenu::mistModel, MistMenu::mistModelDBHandle, MistMenu::loadScreenDBHandle, MistMenu::cameraPath, MistMenu::cameraPathNode, MistMenu::cameraPathSequence, MistMenu::cameraPathController, MistMenu::logoShaderProperty, MistMenu::loadScreenModel, MistMenu::originalImageSpace, MistMenu::cameraFOV, MistMenu::angleZ, MistMenu::cameraRotate, MistMenu::showMist, MistMenu::showLoadScreen, MistMenu::unk0A0, MistMenu::unk0A4, MistMenu::unk0A8, MistMenu::unk108, MistMenu::unk10C, MistMenu::unk136, MistMenu::unk137, MistMenu::unk138, MistMenu::unk139: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); pointers to types not used here are kept bare
// IAnimationGraphManagerHolder: EXE_RTTI
// MistMenu::InitLoadScreen3D: CRASHLOGGER_PDB(59818@2026.10.24)
// ModelEntry, ModelEntry::ctrl, ModelEntry::next, ModelEntry::stream, ModelEntry::data, ModelHandle, ModelHandle::_entry: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); short names for the model database's entry and handle types
// SimpleAnimationGraphManagerHolder::CreateBackgroundSimpleManager, ar3DForInfo, aePriority, IO_TASK_PRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the declaration only, as in the unit of the callee, SimpleAnimationGraphManagerHolder_556360.h
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, a_x, a_y, a_z, a_rhs, a_size, NiColor, NiColor::red, NiColor::green, NiColor::blue, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiObject, NiObjectNET, NiObjectNET::name, NiAVObject, NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::unk03C, NiAVObject::collisionObject, NiAVObject::local, NiObject::AsNode, NiAVObject::Update, a_data, NiNode, NiNode::AttachChild, NiNode::children, a_child, a_firstAvail, a_arrBufLen, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, NiTObjectArray, NiTArray, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::NiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// Setting, SettingT, INISettingCollection: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit skyrim/interface/MistMenu_966890.h
// UI3DSceneManager: CRASHLOGGER_PDB(59818@2026.10.24)
// UI3DSceneManager::AttachChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_uiSceneManager3230a00, g_emptyString, Setting::settingValue, Setting::settingName, SettingValue: GUESS(low); as the merged units name them
// MistMenu::Function965d00, Functionef9110, a_out, a_unk, a_model, kAnimationLoadPriority, g_mistModelXSetting20bb428, g_mistModelYSetting20bb440, g_mistModelZSetting20bb458, g_mistModelAngleSetting20bb470: GUESS(low)
// SlotXX: GUESS(low); placeholders that keep the named virtual functions at their recorded slots
// unk00, unk08, unk0C, unk10, unk18, unk20, unk28, unk7C, unk13A, unk13C: GUESS(low)
// BSIntrusiveRefCounted: from bscore/BSIntrusiveRefCounted.h, labelled there
// NiAVObject::Update is UpdateObjectUpwards in the merged NiAVObject.h, the CrashLogger name
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"
#include "gamebryo/nimain/NiQuaternion_2fbdf0.h"

class NiNode;
enum IO_TASK_PRIORITY : std::uint32_t;

using NiMatrix3 = f3m_008e2480::NiMatrix3;
using NiQuaternion = f3m_008e2480::NiQuaternion;

// Fills a rotation from the angles about the three axes, in radians.
void Functionef9110(NiQuaternion* a_out, float a_x, float a_y, float a_z);  // callee at 0xef9110

struct NiPoint3
{
    // Sets the three coordinates.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the coordinates one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiColor
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

struct NiTransform
{
    NiMatrix3 rotate;    // 00
    NiPoint3 translate;  // 24
    float scale;         // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiUpdateData
{
    float time;           // 0
    std::uint32_t flags;  // 4
};

// The base of the engine's objects.
class NiObject : public NiRefObject
{
public:
    virtual void Slot02();     // 02
    virtual NiNode* AsNode();  // 03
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
};

class NiObjectNET : public NiObject
{
public:
    const char*   name;   // 10
    void*         unk18;  // 18
    void*         unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// A scene object.
class NiAVObject : public NiObjectNET
{
public:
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

    void Update(NiUpdateData& a_data);  // callee at 0xee0930

    NiNode* parent;               // 030
    std::uint32_t parentIndex;    // 038
    std::uint32_t unk03C;         // 03C
    void* collisionObject;        // 040
    NiTransform local;            // 048
    std::uint32_t unk7C[0x25];    // 07C
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// The child list of a node.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    T* _data;                   // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

// An array that holds counted objects.
template <class T>
class NiTObjectArray : public NiTArray<T>
{
};
static_assert(sizeof(NiTObjectArray<void*>) == 0x18, "NiTObjectArray size");

class NiNode : public NiAVObject
{
public:
    explicit NiNode(std::uint16_t a_arrBufLen);  // callee at 0xee1940
    ~NiNode() override;                          // 00

    // Nodes live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// A model in the model database.
struct ModelEntry
{
    std::uint64_t unk00;      // 00
    std::uint32_t ctrl;       // 08
    std::uint32_t unk0C;      // 0C
    std::uint64_t unk10;      // 10
    ModelEntry* next;         // 18
    void* stream;             // 20
    NiPointer<NiNode> data;   // 28
};
static_assert(offsetof(ModelEntry, data) == 0x28, "ModelEntry::data offset");

// Refers to a model in the model database.
struct ModelHandle
{
    ModelEntry* _entry;  // 0
};

class Setting
{
public:
    virtual ~Setting();  // 00

    union SettingValue
    {
        bool b;
        float f;
    };

    SettingValue settingValue;  // 08
    const char* settingName;    // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class INISettingCollection;

template <class Collection>
class SettingT : public Setting
{
};

// Where the mist model stands and how far it is turned, in degrees.
extern SettingT<INISettingCollection> g_mistModelXSetting20bb428;      // rva: 0x20bb428
extern SettingT<INISettingCollection> g_mistModelYSetting20bb440;      // rva: 0x20bb440
extern SettingT<INISettingCollection> g_mistModelZSetting20bb458;      // rva: 0x20bb458
extern SettingT<INISettingCollection> g_mistModelAngleSetting20bb470;  // rva: 0x20bb470

class UI3DSceneManager
{
public:
    void AttachChild(NiAVObject* a_child);  // callee at 0x98aa30
};

extern UI3DSceneManager* g_uiSceneManager3230a00;  // rva: 0x3230a00
extern const char g_emptyString[];                 // rva: 0x1b58020

// A menu. Partial view: its base, the slots after the destructor and the members are left out or named by their place.
class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    ~SimpleAnimationGraphManagerHolder() override;  // 00

    bool CreateBackgroundSimpleManager(std::uintptr_t a_unk, NiAVObject* ar3DForInfo, IO_TASK_PRIORITY aePriority);  // callee at 0x556360

    void* animationGraphManager;  // 08
    void* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

// Handles one kind of input. Partial view: the slots after the destructor are left out. The count of the base is at 08.
class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    virtual ~MenuEventHandler();  // 00

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

class MistMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public MenuEventHandler
{
public:
    void Function965d00();                        // compared: 0x965d00
    void InitLoadScreen3D(const char* a_model);  // callee at 0x966320

    NiColor ambientColors[6];         // 058
    std::uint32_t unk0A0;             // 0A0
    std::uint32_t unk0A4;             // 0A4
    std::uint64_t unk0A8;             // 0A8
    NiPointer<NiNode> mistModel;      // 0B0
    ModelHandle mistModelDBHandle;    // 0B8
    ModelHandle loadScreenDBHandle;   // 0C0
    void* cameraPath;                 // 0C8
    NiPointer<NiNode> cameraPathNode; // 0D0
    void* cameraPathSequence;         // 0D8
    void* cameraPathController;       // 0E0
    void* logoShaderProperty;         // 0E8
    void* loadScreenModel;            // 0F0
    void* originalImageSpace;         // 0F8
    float cameraFOV;                  // 100
    float angleZ;                     // 104
    float unk108;                     // 108
    float unk10C;                     // 10C
    NiMatrix3 cameraRotate;           // 110
    bool showMist;                    // 134
    bool showLoadScreen;              // 135
    std::uint8_t unk136;              // 136
    std::uint8_t unk137;              // 137
    bool unk138;                      // 138
    std::uint8_t unk139;              // 139
    std::uint16_t unk13A;             // 13A
    std::uint32_t unk13C;             // 13C
};
static_assert(offsetof(MistMenu, mistModel) == 0xB0, "MistMenu::mistModel offset");
static_assert(offsetof(MistMenu, unk138) == 0x138, "MistMenu::unk138 offset");
static_assert(sizeof(MistMenu) == 0x140, "MistMenu size");
