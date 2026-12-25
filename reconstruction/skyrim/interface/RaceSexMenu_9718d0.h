// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; look-alike sibling sources named below and through bscore/AutoMemContext.h).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the .cpp; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: declared in bscore/AutoMemContext.h. GMemoryHeap, g_globalHeap: declared in bsscaleform/GMemoryHeap.h
// RaceSexMenu, RaceSexMenu::ChangeName, a_name, unk040, camera, unk140, unk170, unk188, unk190, unk194, sex, unk19C, unk19E, unk1A0, unk1A1, unk1A2, unk1A4, MenuEventHandler, registered, unk0D, RaceSexCamera, unk38, unk40, unk48, unk50, TESCamera, TESCameraState, NiNode, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); taking the compared function for ChangeName is inferred from what it does
// IMenu, uiMovie, depthPriority, menuFlags, inputContext, fxDelegate, GPtr, GFxMovieView, GFxValue, GFxValue::ObjectInterface, ObjectRelease, ValueType, kNull, kString, GArray, GArray::PushBack, GArrayDataBase, GArrayDataBase::data, GArrayDataBase::size, FxResponseArgsBase, FxDelegate, FxDelegate::Invoke, a_movieView, a_methodName, a_args, BSTArray, BSTEventSource, BSTEventSource::SendEvent, a_event, a_params, GPtr::get, GPtr::_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm, TESForm::AddChange, a_changeFlags, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESNPC, TESNPC::ChangeFlags, TESNPC::ChangeFlags::ChangeFlag, kFullName, TESFullName, TESFullName::SetFullName, fullName, Actor, PlayerCharacter, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxResponseArgsList, GetEventSource: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetReferenceName, BSFixedString::Set: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// RaceSexMenu::Function96b7d0, DestructItems, a_items, a_count, a_item, a_literal, TESNPC::fullNameForm, Event_9742a0, Event_9742a0::name, g_player3230778, g_setNameMethod197ee80, kNameContext, GFxValue::type, objectInterface, object, text, kManagedBitIndex, GArrayDataBase::capacity, FxResponseArgsList::args, FxResponseArgsList::Add, unk08, unk0C, unk0E, unk14, unk19, unk1A, unk1B, unk1C, unk20, unk24, unk31, unk32, unk34, unk19F, refCount, SlotNN: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:719 resembles GFxValue::~GFxValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:198 resembles GFxValue::IsManaged (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bsscaleform/GMemoryHeap.h"

class GFxMovieView;

// A shared text in the game's string pool.
class BSFixedString
{
public:
    void Set(const char*);  // callee at 0x20d150

    const char* _data;  // 00
};

// The base of every form.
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
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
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

// The memory context that names are allocated in.
constexpr std::uint32_t kNameContext = 0x65;

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    // Replaces the name.
    void SetFullName(const char* a_name)
    {
        AutoMemContext context(kNameContext);
        fullName.Set(a_name);
    }

    BSFixedString fullName;  // 08
};

// Partial view.
class TESNPC : public TESForm
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kFullName = 1 << 5
        };
    };

    std::uint64_t unk20[0x17];  // 20
    TESFullName   fullNameForm;  // D8
};
static_assert(offsetof(TESNPC, fullNameForm) == 0xD8, "TESNPC::fullNameForm offset");

class Actor
{
public:
    TESNPC*     GetActorBase();            // callee at 0x69dcd0
    const char* GetReferenceName() const;  // callee at 0x2f0b30
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue*, void*);  // callee at 0xcf6890
    };

    enum ValueType : std::uint32_t
    {
        kNull = 1,
        kString = 4
    };

    static constexpr std::uint32_t kManagedBitIndex = 6;

    // Starts as the null value.
    GFxValue() : objectInterface(nullptr), type(kNull), object(nullptr) {}
    // Holds a text that the caller keeps alive.
    explicit GFxValue(const char* a_literal) : objectInterface(nullptr), type(kString), text(a_literal) {}

    ~GFxValue()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, object);
            objectInterface = nullptr;
        }
    }

    bool IsManaged() const { return ((type >> kManagedBitIndex) & 1) != 0; }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    union
    {
        void*       object;
        const char* text;
    };  // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

// Ends the life of the items in a block (callee at 0x905220).
template <class T>
void DestructItems(T* a_items, std::size_t a_count);

// The block of a growing array of the movie library.
template <class T>
struct GArrayDataBase
{
    GArrayDataBase() : data(nullptr), size(0), capacity(0) {}

    ~GArrayDataBase()
    {
        DestructItems(data, size);
        g_globalHeap->Free(data);
    }

    T*          data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

template <class T>
class GArray : public GArrayDataBase<T>
{
public:
    void PushBack(const T& a_item);  // callee at 0x905790
};
static_assert(sizeof(GArray<GFxValue>) == 0x18, "GArray size");

// The arguments of one call into the movie.
class FxResponseArgsBase
{
public:
    virtual ~FxResponseArgsBase() {}                             // 00
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

// Arguments in any number; the first place is kept for the movie's own use.
class FxResponseArgsList : public FxResponseArgsBase
{
public:
    FxResponseArgsList() { args.PushBack(GFxValue()); }

    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

    void Add(const GFxValue& a_item) { args.PushBack(a_item); }

    GArray<GFxValue> args;  // 08
};
static_assert(sizeof(FxResponseArgsList) == 0x20, "FxResponseArgsList size");

class FxDelegate
{
public:
    static void Invoke(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
};

// Tells the new name.
struct Event_9742a0
{
    const char* name;  // 00
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event& a_event);  // callee at 0x9742a0; the community header and leaves/EventSourceSend_02.h take a pointer
};

// The one source of an event type.
template <class Event>
BSTEventSource<Event>* GetEventSource();

template <class T>
class GPtr
{
public:
    T* get() const { return _ptr; }

    T* _ptr;  // 00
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

// Partial view: only the first virtual slot is listed.
class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();  // 00

    std::uint32_t refCount;    // 08
    bool          registered;  // 0C
    std::uint8_t  unk0D;       // 0D
    std::uint16_t unk0E;       // 0E
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

template <class T>
class BSTArray
{
public:
    ~BSTArray();

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class NiNode;
class TESCameraState;

// Partial view: only the first virtual slot is listed; the two counted pointers are plain ones here.
class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    float           rotationInput[2];     // 08
    float           translationInput[3];  // 10
    float           zoomInput;            // 1C
    NiNode*         cameraRoot;           // 20
    TESCameraState* currentState;         // 28
    bool            enabled;              // 30
    std::uint8_t    unk31;                // 31
    std::uint16_t   unk32;                // 32
    std::uint32_t   unk34;                // 34
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class RaceSexCamera : public TESCamera
{
public:
    ~RaceSexCamera() override;  // 00

    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(sizeof(RaceSexCamera) == 0x58, "RaceSexCamera size");

// The menu in which the player shapes the character.
class RaceSexMenu : public IMenu, public MenuEventHandler
{
public:
    ~RaceSexMenu() override;  // 00

    void ChangeName(const char* a_name);  // compared: 0x9718d0

    void Function96b7d0();  // callee at 0x96b7d0

    BSTArray<void*> unk040[7];  // 040
    RaceSexCamera   camera;     // 0E8
    BSTArray<void*> unk140[2];  // 140
    BSTArray<void*> unk170;     // 170
    std::uint64_t   unk188;     // 188
    std::uint32_t   unk190;     // 190
    std::uint32_t   unk194;     // 194
    std::uint32_t   sex;        // 198
    std::uint16_t   unk19C;     // 19C
    std::uint8_t    unk19E;     // 19E
    std::uint8_t    unk19F;     // 19F
    std::uint8_t    unk1A0;     // 1A0
    bool            unk1A1;     // 1A1; guess: the character has a name
    std::uint16_t   unk1A2;     // 1A2
    std::uint32_t   unk1A4;     // 1A4
};
static_assert(offsetof(RaceSexMenu, unk1A1) == 0x1A1, "RaceSexMenu::unk1A1 offset");
static_assert(sizeof(RaceSexMenu) == 0x1A8, "RaceSexMenu size");

extern const char g_setNameMethod197ee80[];  // rva: 0x197ee80
