// Source exposure: mixed (the pinned image listing; community declarations and helper bodies; the executable's RTTI; CrashLogger PDB names; a sibling source).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadWaitSpinner, IMenu, BSSystemEvent, BSGamerProfileEvent, BGSSaveLoadManagerEvent, BGSSaveLoadManager, BSTEventSource, BSSaveDataEvent, RaceSexMenuEvent::NameChangedEvent: EXE_RTTI
// sinks, pendingRegisters, pendingUnregisters, BSTEventSource::lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSSpinLock: from the included headers, labelled there
// LoadWaitSpinner::~LoadWaitSpinner, LoadWaitSpinner::ProcessMessage, root, unk60, fadeIn, IMenu::~IMenu, Accept, PostCreate, Unk_03, IMenu::ProcessMessage, a_processor, a_message, CallbackProcessor, FxDelegateHandler, FxDelegateHandler::~FxDelegateHandler, FxDelegateHandler::Accept, uiMovie, GFxMovieView, depthPriority, menuFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessage, menu, UI_MESSAGE_TYPE, kUpdate, kShow, kHide, UI_MESSAGE_RESULTS, kHandled, kIgnore, kPassOn, IUIMessageData, IUIMessageData::~IUIMessageData, BSUIMessageData, BSUIMessageData::~BSUIMessageData, str, fixedStr, BSUIMessageData::Data, b, u, f, p, BSFixedString, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings, loadWaitSpinner, UIMessage::type, BSTEventSource::AddEventSink, a_sink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::GetType, ObjectInterface, ValueType, kObject, kArray, kDisplayObject, kTypeMask, a_name, a_result, a_args, a_numArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTAtomicValue, BSTAtomicValue::Get, Increment, Decrement, Value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ca2a40.cpp:17 (BSTAtomicValue)
// ObjectInterface::Invoke: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadWaitSpinner::Function5b9170, LoadWaitSpinner::Function5b91b0, GFxValue::IsObjectType, a_type, kSaveStarted, kSaveEnded, kListen, SpinnerUpdate: GUESS(low)
// objectInterface, GFxValue::type, GFxValue::object, a_object, a_isDisplayObject, g_interfaceStrings21a05c8, g_saveLoadManager3223e60, g_fadeInMethod18f51d0, g_fadeOutMethod18f51e0, unk*: GUESS(low)
// Adapted bodies: GFxValue::IsObjectType, after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:691 (GFxValue::IsObject) (MIT); BSTAtomicValue::Get, from f4g_141ca2a40.cpp:17 (CC0-1.0), where Increment and Decrement are only declared.
// FxDelegateHandler::_refCount: GUESS(low); a member of its base GRefCountImplCore in CommonLibSSE-NG
// BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSEventNotifyControl: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray.h"
#include "declarations/BSTEventSink.h"

class BSSaveDataEvent;
class BSSystemEvent;
struct BGSSaveLoadManagerEvent;
struct BSGamerProfileEvent;
namespace RaceSexMenuEvent
{
    struct NameChangedEvent;
}
class CallbackProcessor;
class GFxMovieView;

// A pooled string: equal strings share one address.
class BSFixedString
{
public:
    bool operator==(const BSFixedString& a_rhs) const { return _data == a_rhs._data; }

    const char* _data;  // 00
};

// A number that several threads change.
template <class T>
class BSTAtomicValue
{
public:
    // The number now.
    T Get() const { return Value; }

    // Adds one in a single step for all threads; returns the new number.
    T Increment() { return static_cast<T>(_InterlockedIncrement(reinterpret_cast<volatile long*>(&Value))); }

    // Takes one away in a single step for all threads; returns the new number.
    T Decrement() { return static_cast<T>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&Value))); }

    T Value;  // 00
};

// A value handed to or taken from a movie.
class GFxValue
{
public:
    enum class ValueType : std::int32_t
    {
        kObject = 6,
        kArray = 7,
        kDisplayObject = 8,
        kTypeMask = 0x8F
    };

    class ObjectInterface
    {
    public:
        bool Invoke(void* a_object, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::uint64_t a_numArgs, bool a_isDisplayObject);  // callee at 0xcf6160
    };

    // The type without its flags.
    ValueType GetType() const { return static_cast<ValueType>(type & static_cast<std::uint32_t>(ValueType::kTypeMask)); }

    // Whether a type is one of something with members.
    static bool IsObjectType(ValueType a_type)
    {
        switch (a_type) {
        case ValueType::kObject:
        case ValueType::kArray:
        case ValueType::kDisplayObject:
            return true;
        default:
            return false;
        }
    }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    void*            object;           // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
    kShow = 1,
    kHide = 3
};

enum class UI_MESSAGE_RESULTS : std::int32_t
{
    kHandled = 0,
    kIgnore = 1,
    kPassOn = 2
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};

class BSUIMessageData : public IUIMessageData
{
public:
    union Data
    {
        bool          b;
        std::uint32_t u;
        float         f;
        void*         p;
    };

    ~BSUIMessageData() override;  // 00

    void*         str;       // 10
    BSFixedString fixedStr;  // 18
    Data          data;      // 20
};
static_assert(sizeof(BSUIMessageData) == 0x28, "BSUIMessageData size");

// Partial view: a message to one menu.
class UIMessage
{
public:
    BSFixedString   menu;   // 00
    UI_MESSAGE_TYPE type;   // 08
    std::uint32_t   unk0C;  // 0C
    IUIMessageData* data;   // 10
};

// Takes calls from a movie. Partial view: the base, which counts the holders, is written out as its one member.
class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();                         // 00
    virtual void Accept(CallbackProcessor* a_processor);  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// The virtual functions up to the message handler; the menu's message arrives as a pointer that may be null.
class IMenu : public FxDelegateHandler
{
public:
    ~IMenu() override;                                                // 00
    void                       Accept(CallbackProcessor* a_processor) override;  // 01
    virtual void               PostCreate();                          // 02
    virtual void               Unk_03();                              // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message);  // 04

    GFxMovieView* uiMovie;        // 10
    std::int8_t   depthPriority;  // 18
    std::uint32_t menuFlags;      // 1C
    std::uint64_t unk20[2];       // 20
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x5b9680

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};

// Partial view: the bases of the save manager; its own members are left out.
class BGSSaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,                     // 00
    public BSTEventSink<RaceSexMenuEvent::NameChangedEvent>,  // 08
    public BSTEventSink<BSSystemEvent>,                       // 10
    public BSTEventSource<BGSSaveLoadManagerEvent>            // 18
{
};

// Partial view: the menu names.
class InterfaceStrings
{
public:
    std::uint64_t unk000[0x39];     // 000
    BSFixedString loadWaitSpinner;  // 1C8
};
static_assert(offsetof(InterfaceStrings, loadWaitSpinner) == 0x1C8, "InterfaceStrings::loadWaitSpinner offset");

class LoadWaitSpinner :
    public IMenu,                                 // 00
    public BSTEventSink<BSSystemEvent>,           // 30
    public BSTEventSink<BSGamerProfileEvent>,     // 38
    public BSTEventSink<BGSSaveLoadManagerEvent>  // 40
{
public:
    // What an update message asks for.
    enum SpinnerUpdate : std::uint32_t
    {
        kSaveStarted = 1,
        kSaveEnded = 2,
        kListen = 3
    };

    ~LoadWaitSpinner() override;                                       // 00
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message) override;  // 04, as in the class table of the image; compared: 0x5b8e50; CrashLogger gives the address the name of another class

    void Function5b9170();  // callee at 0x5b9170; guess: counts one more user of the spinner
    void Function5b91b0();  // callee at 0x5b91b0; counts one user less and hides the menu after the last

    GFxValue                      root;    // 48
    BSTAtomicValue<std::uint32_t> unk60;   // 60; how many users want the spinner
    bool                          fadeIn;  // 64
};
static_assert(offsetof(LoadWaitSpinner, root) == 0x48, "LoadWaitSpinner::root offset");
static_assert(offsetof(LoadWaitSpinner, unk60) == 0x60, "LoadWaitSpinner::unk60 offset");

extern InterfaceStrings*   g_interfaceStrings21a05c8;   // data at 0x21a05c8
extern BGSSaveLoadManager* g_saveLoadManager3223e60;    // data at 0x3223e60
extern const char          g_fadeInMethod18f51d0[];     // rva: 0x18f51d0
extern const char          g_fadeOutMethod18f51e0[];    // rva: 0x18f51e0
