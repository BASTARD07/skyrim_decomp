// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; look-alike sibling sources named below).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the .cpp; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESClass, TESForm: declared in skyrim_shared/actors/TESClass.h
// TrainingMenu, trainer, skill, unk44, trainingMenuObj, skillName, skillMeter, trainerSkill, timesTrained, trainCost, currentGold, MenuOpenCloseEvent, BSTEventSource, BSTEventSink, BSTEventSink::ProcessEvent, BSEventNotifyControl, kContinue, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu, uiMovie, depthPriority, menuFlags, inputContext, fxDelegate, GPtr, GFxMovie, GFxMovieView, GFxMovieDef, GFxFunctionHandler, PlayState, SetVarType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views as in the merged LoadingMenu_94b4e0.h
// GetMovieDef, GetCurrentFrame, HasLooped, GotoFrame, GotoLabeledFrame, SetPlayState, GetPlayState, SetVisible, GetVisible, IsAvailable, CreateString, CreateStringW, CreateObject, CreateArray, CreateFunction, SetVariable, GetVariable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ValueType, kDisplayObject, kTypeMask, GFxValue::IsDisplayObject, GFxValue::GetMember, a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bodies follow the merged unit named in the .cpp
// GFxValue::ObjectInterface::GetMember, TrainingMenu::UpdateText_1408CEA30, TrainingMenu::SetSkillXpPercent_1408CEDF0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiRefObject::DeleteThis, _refCount, BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, kRefCountMask, NiPointer, NiPointer::_ptr, Actor, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetClass: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TrainingMenu::Function9858e0, a_trainer, a_useAltMethod, a_isFull, objectInterface, type, unk0C, value, a_object, a_out, a_displayObject, unk08, unk19, unk1A, unk24, GPtr::object, g_trainingMenuObjPath, g_skillNamePath, g_skillMeterPath, g_trainerSkillPath, g_timesTrainedPath, g_trainCostPath, g_currentGoldPath: GUESS(low)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:818, for GFxValue::GetMember (not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_e_f4.cpp:392 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_7_f4.cpp:61 resembles GFxValue::IsDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:754 resembles GFxValue::GetMember (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/actors/TESClass.h"

class GFxFunctionHandler;
class GFxMovieDef;

// The engine's reference-counted base object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// A counted object whose count shares its word with handle bits.
class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // Takes one more reference.
    void IncRefCount()
    {
        // the count is shared between threads
        _InterlockedIncrement(&_refCount);
    }

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared between threads
        if ((_InterlockedDecrement(&_refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// Partial view: the bases only.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// Partial view.
class Actor : public TESObjectREFR
{
public:
    TESClass* GetClass();  // callee at 0x686640
};

// An owning pointer to a reference-counted object.
template <class T>
class NiPointer
{
public:
    ~NiPointer();

    // Shares the other pointer's object and gives the old one back.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const object = a_rhs._ptr;
        T* const previous = _ptr;
        if (previous != object) {
            if (object) {
                object->IncRefCount();
            }
            _ptr = object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// A script value; an object is reached through its interface.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool GetMember(void* a_object, const char* a_name, GFxValue* a_out, bool a_displayObject) const;  // callee at 0xcf5a40
    };

    enum ValueType : std::uint32_t
    {
        kDisplayObject = 8,
        kTypeMask = 0x8F
    };

    ~GFxValue();

    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    // Reads a named member of this object into a_out.
    bool GetMember(const char* a_name, GFxValue* a_out) const
    {
        return objectInterface->GetMember(value, a_name, a_out, IsDisplayObject());
    }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    void*            value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class GFxMovie
{
public:
    enum class PlayState : std::uint32_t
    {
    };

    enum class SetVarType : std::uint32_t
    {
    };

    virtual ~GFxMovie();                                                                                                       // 00
    virtual GFxMovieDef* GetMovieDef() const;                                                                                  // 01
    virtual std::uint32_t GetCurrentFrame() const;                                                                             // 02
    virtual bool HasLooped() const;                                                                                            // 03
    virtual void GotoFrame(std::uint32_t a_frameNumber);                                                                       // 04
    virtual bool GotoLabeledFrame(const char* a_label, std::int32_t a_offset);                                                 // 05
    virtual void SetPlayState(PlayState a_state);                                                                              // 06
    virtual PlayState GetPlayState() const;                                                                                    // 07
    virtual void SetVisible(bool a_visible);                                                                                   // 08
    virtual bool GetVisible() const;                                                                                           // 09
    virtual bool IsAvailable(const char* a_pathToVar) const;                                                                   // 0A
    virtual void CreateString(GFxValue* a_value, const char* a_string);                                                        // 0B
    virtual void CreateStringW(GFxValue* a_value, const wchar_t* a_string);                                                    // 0C
    virtual void CreateObject(GFxValue* a_value, const char* a_className, const GFxValue* a_args, std::uint32_t a_numArgs);    // 0D
    virtual void CreateArray(GFxValue* a_value);                                                                               // 0E
    virtual void CreateFunction(GFxValue* a_value, GFxFunctionHandler* a_fc, void* a_userData);                                // 0F
    virtual bool SetVariable(const char* a_pathToVar, const GFxValue& a_value, SetVarType a_setType);                          // 10
    virtual bool GetVariable(GFxValue* a_val, const char* a_pathToVar) const;                                                  // 11
};

class GFxMovieView : public GFxMovie
{
};

template <class T>
class GPtr
{
public:
    T* operator->() const { return object; }

    T* object;  // 00
};

// Partial view: only the first virtual slot is listed.
class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint64_t      unk08;          // 08
    GPtr<GFxMovieView> uiMovie;        // 10
    std::int8_t        depthPriority;  // 18
    std::uint8_t       unk19;          // 19
    std::uint16_t      unk1A;          // 1A
    std::uint32_t      menuFlags;      // 1C
    std::uint32_t      inputContext;   // 20
    std::uint32_t      unk24;          // 24
    void*              fxDelegate;     // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class MenuOpenCloseEvent;

template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl
{
    kContinue = 0
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                    // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// The movie paths of the menu's clip and of the fields inside it.
extern const char g_trainingMenuObjPath[];  // rva: 0x19811e0
extern const char g_skillNamePath[];        // rva: 0x19811f0
extern const char g_trainerSkillPath[];     // rva: 0x1981200
extern const char g_skillMeterPath[];       // rva: 0x1981210
extern const char g_timesTrainedPath[];     // rva: 0x1981220
extern const char g_trainCostPath[];        // rva: 0x1981230
extern const char g_currentGoldPath[];      // rva: 0x1981240

class TrainingMenu : public IMenu, public BSTEventSink<MenuOpenCloseEvent>
{
public:
    ~TrainingMenu() override;                                                                                                             // 00
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override;  // 01

    void Function9858e0(const NiPointer<Actor>& a_trainer);  // compared: 0x9858e0

    void UpdateText_1408CEA30();                                             // callee at 0x985c70
    void SetSkillXpPercent_1408CEDF0(bool a_useAltMethod, bool a_isFull);  // callee at 0x986030

    NiPointer<Actor> trainer;          // 38
    std::uint32_t    skill;            // 40
    std::uint32_t    unk44;            // 44
    GFxValue         trainingMenuObj;  // 48
    GFxValue         skillName;        // 60
    GFxValue         skillMeter;       // 78
    GFxValue         trainerSkill;     // 90
    GFxValue         timesTrained;     // A8
    GFxValue         trainCost;        // C0
    GFxValue         currentGold;      // D8
};
static_assert(offsetof(TrainingMenu, trainer) == 0x38, "TrainingMenu::trainer offset");
static_assert(sizeof(TrainingMenu) == 0xF0, "TrainingMenu size");
