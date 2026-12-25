// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: CombatAnimation follows the cited sibling, with every offset, size and call corrected to the pinned image listing, except Execute, which is the body of powerof3/CommonLibSSE; the action classes follow the merged unit bsscript/ConsoleFunctions_376450.h; the rest is original
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ffa350.cpp:200
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_a_o2.cpp:354
// CombatAnimation, CombatAnimation::CombatAnimation, Execute, ConstructAndExecute, ANIM, STATE, kNoChange, actionData, clipData, state, a_actor, a_target, a_anim: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); RE/C/CombatAnimation.h, whose Execute body is used as it is; ANIM is signed here
// Adapted bodies: CombatAnimation::CombatAnimation follows the cited sibling (CC0-1.0); CombatAnimation::Execute from powerof3/CommonLibSSE@654e55f include/RE/C/CombatAnimation.h:40 (GPL-3.0)
// g_animDefaultObjects: GUESS(low)
// TESForm, BGSAction, TESObjectREFR, Actor, ActionInput, ActionOutput, BGSActionData, TESActionData, BGSActionData::Process, source, target, action, unk20, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the action classes as in the merged unit bsscript/ConsoleFunctions_376450.h
// ActionInput::ActionInput, BGSDefaultObjectManager, BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit skyrim/ai/AIProcess_6f0a20.h
// ACTIONPRIORITY, ACTIONPRIORITY::ACTIONPRIORITY_2 (kPriority2 here), aePriority, apSource, apAction, apTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFixedString, BSScrapArrayAllocator, BSTArrayBase, BSTArray, _allocator, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the listing shows
// ActionName, text: STANDIN GUESS(low); a name type with its own constructor and destructor, as ActionHandle in the merged unit unmapped/support/CombatAnimation_80e320.h; CommonLibSSE-NG declares plain BSFixedString members, and the merged TESTexture_1f2a60.h reads 0x1f3330 as a function that returns a string
// BSScrapArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a class of its own over BSTArray as in the cited sibling
// UtilsClipData: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// Slot01, Slot02, Slot03, Slot04, unk14, unk24, unk2C, unk5C, unk84, GetDefaultObject::a_id: GUESS(low)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, TESBoundObject, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// A name that starts out with a shared text instead of nothing. The image has a destructor of its own for it at
// 0x1c69f0, beside the one of the string at 0xeb1100.
struct ActionName
{
    ActionName();  // callee at 0x1f3330

    BSFixedString text;  // 00
};
static_assert(sizeof(ActionName) == 0x8, "ActionName size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSAction : public TESForm
{
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

// Which object a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t    unk30;         // 30, table of a further base class
    std::uint64_t    unk38;         // 38, table of a further base class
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

class Actor : public TESObjectREFR
{
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_id);  // callee at 0x154440
};

// Only the priority used here.
enum class ACTIONPRIORITY : std::uint32_t
{
    kPriority2 = 2
};

class ActionInput
{
public:
    ActionInput(ACTIONPRIORITY aePriority, TESObjectREFR* apSource, BGSAction* apAction, TESObjectREFR* apTarget);  // callee at 0x1f3a20
    virtual ~ActionInput();  // 00, callee at 0x1f3900
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    ACTIONPRIORITY unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

class ActionOutput
{
public:
    // Starts with the shared text as both names and no idle.
    ActionOutput() : result(0), sequence(nullptr), animObjIdle(nullptr), sequenceIndex(0) {}

    ActionName    animEvent;        // 00
    ActionName    targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    TESForm*      sequence;         // 18
    TESForm*      animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Fills the input part; the output part starts empty.
    BGSActionData(ACTIONPRIORITY aePriority, TESObjectREFR* apSource, BGSAction* apAction, TESObjectREFR* apTarget) :
        ActionInput(aePriority, apSource, apAction, apTarget),
        flags(0)
    {}
    // Releases the two names and the references.
    ~BGSActionData() override {}  // 00
    virtual void Slot04();        // 04
    virtual bool Process();       // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(offsetof(BGSActionData, flags) == 0x58, "BGSActionData::flags offset");
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Passes everything on.
    TESActionData(ACTIONPRIORITY aePriority, TESObjectREFR* apSource, BGSAction* apAction, TESObjectREFR* apTarget) :
        BGSActionData(aePriority, apSource, apAction, apTarget)
    {}
    bool Process() override;  // 05
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class BSScrapArrayAllocator
{
public:
    // Starts without a heap or storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void*         _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};

class BSTArrayBase
{
public:
    BSTArrayBase();  // callee at 0xce0970

    std::uint32_t _size;  // 00
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}
    ~BSTArray();  // callee at 0x3ba7f0
};

// The array type the clips are kept in.
template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
};

class UtilsClipData;

// The default object (an action) of each animation.
extern const std::uint32_t g_animDefaultObjects[];  // 0x20b96b8

class CombatAnimation
{
public:
    enum ANIM : std::int32_t
    {
    };

    enum class STATE : std::int32_t
    {
        kNoChange = 0
    };

    // Prepares the action that belongs to an animation for an actor and, if any, its target.
    CombatAnimation(Actor* a_actor, TESObjectREFR* a_target, ANIM a_anim) :
        actionData(ACTIONPRIORITY::kPriority2, a_actor, nullptr, a_target),
        state(STATE::kNoChange)
    {
        actionData.action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(g_animDefaultObjects[a_anim]));
    }

    // Performs the prepared action.
    bool Execute() { return actionData.Process(); }

    static bool ConstructAndExecute(Actor* a_actor, ANIM a_anim);                           // compared: 0x80e4c0
    static bool ConstructAndExecute(Actor* a_actor, TESObjectREFR* a_target, ANIM a_anim);  // compared: 0x80e5d0, in CombatAnimation_80e5d0.cpp

    TESActionData               actionData;  // 00
    BSScrapArray<UtilsClipData> clipData;    // 60
    STATE                       state;       // 80
    std::uint32_t               unk84;       // 84
};
static_assert(offsetof(CombatAnimation, clipData) == 0x60, "CombatAnimation::clipData offset");
static_assert(offsetof(CombatAnimation, state) == 0x80, "CombatAnimation::state offset");
static_assert(sizeof(CombatAnimation) == 0x88, "CombatAnimation size");
