// Source exposure: mixed (sibling sources, named by the origin check only; community headers; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling sources and FO4 PDB hints).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the GFxValue constructor, GetType, IsObject, IsDisplayObject and Invoke, after CommonLibSSE-NG (MIT) src/RE/G/GFxValue.cpp:480, 691, 708 and 829; GFxValue::~GFxValue and GFxValue::IsManaged, after the merged bsscaleform/GFxValue.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:196 resembles GFxValue::GFxValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_0_o2.cpp:1149 resembles GFxValue::IsDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MapMenu, LocalMapMenu, IMenu, IMenu::uiMovie, IMenu::menuFlags, UI_MENU_FLAGS, kUsesCursor, kFreezeFrameBackground, GFxMovieView, GFxMovieView::SetMouseCursorCount, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MapMenu::controlsReady, MapMenu::sub_1408E4360: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, kShow, IUIMessageData, a_menuName, a_type, a_data, InterfaceStrings, InterfaceStrings::cursorMenu, BSFixedString, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectRelease, GFxValue::ObjectInterface::Invoke, GFxValue::ValueType, kBoolean, kObject, kArray, kDisplayObject, kTypeMask, GFxValue::ValueUnion, obj, boolean, GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value, GFxValue::GetType, GFxValue::IsObject, GFxValue::IsDisplayObject, GFxValue::Invoke, a_value, a_result, a_name, a_args, a_numArgs, a_isDObj, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// localMapMenu, unk30540: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of the menu's runtime data there
// LocalMapMenu::mapMarkers, MapMenuMarker: CRASHLOGGER_PDB(59818@2026.10.24)
// LocalMapMenu::unk00018, unk00030, unk00034, unk00038, unk0003C, unk303A0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the size is the one there, unk303A0 is a plain region here
// LocalMapMenu::unk00040: GUESS(low); the region of localCullingProcess in the community header
// MapMarkerArray, MapMarkerArray::data, MapMarkerArray::capacity, MapMarkerArray::size: STANDIN GUESS(low); the engine's BSTArray
// AutoMemContext: from bscore/AutoMemContext.h; TimeManager: from unmapped/support/TimeManager_ce3a50.h, labelled there
// MapMenu::Function99e640, a_showLocalMap, LocalMapMenu::Function9933a0, a_show, a_object, a_unk1, a_unk2, GFxValue::IsManaged, kManagedShift, kMenuContext, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_timer_3258d50, g_methodName1987380, Slot00 to Slot37, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "unmapped/support/TimeManager_ce3a50.h"

class IUIMessageData;

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue* a_value, void* a_object);  // callee at 0xcf6890
        bool Invoke(void* a_data, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::uint64_t a_numArgs,
            bool a_isDObj);  // callee at 0xcf6160
    };

    enum class ValueType : std::uint32_t
    {
        kBoolean = 2,
        kObject = 6,
        kArray = 7,
        kDisplayObject = 8
    };

    static constexpr std::uint32_t kTypeMask = 0x8F;
    static constexpr std::uint32_t kManagedShift = 6;

    union ValueUnion
    {
        void* obj;
        bool  boolean;
    };

    // Starts as a truth value.
    GFxValue(bool a_rhs) : _objectInterface(nullptr), _type(ValueType::kBoolean) { _value.boolean = a_rhs; }
    // Gives a managed object back.
    ~GFxValue()
    {
        if (IsManaged()) {
            _objectInterface->ObjectRelease(this, _value.obj);
            _objectInterface = nullptr;
        }
    }

    // Whether the value refers to an object of the movie.
    bool IsManaged() const { return ((static_cast<std::uint32_t>(_type) >> kManagedShift) & 1) != 0; }

    // The type without the flags.
    ValueType GetType() const { return static_cast<ValueType>(static_cast<std::uint32_t>(_type) & kTypeMask); }

    // Whether members can be called on the value.
    bool IsObject() const
    {
        switch (GetType()) {
        case ValueType::kObject:
        case ValueType::kArray:
        case ValueType::kDisplayObject:
            return true;
        default:
            return false;
        }
    }

    // Whether the value is something the movie shows.
    bool IsDisplayObject() const { return GetType() == ValueType::kDisplayObject; }

    // Calls a function of the object.
    bool Invoke(const char* a_name, GFxValue* a_result, const GFxValue* a_args, std::uint64_t a_numArgs)
    {
        return _objectInterface->Invoke(_value.obj, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    ObjectInterface* _objectInterface;  // 00
    ValueType        _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class BSFixedString
{
public:
    const char* _data;  // 00
};

enum class UI_MESSAGE_TYPE
{
    kShow = 1
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// Partial view: the name of the cursor menu.
class InterfaceStrings
{
public:
    std::uint8_t  unk00[0xB8];  // 00
    BSFixedString cursorMenu;   // B8
};
static_assert(offsetof(InterfaceStrings, cursorMenu) == 0xB8, "InterfaceStrings::cursorMenu offset");

extern UIMessageQueue*   g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern TimeManager       g_timer_3258d50;            // data at 0x3258d50
extern const char        g_methodName1987380[];      // rva: 0x1987380

// Partial view: the slots after the cursor count are left out.
class GFxMovieView
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void SetMouseCursorCount(std::uint32_t a_count);  // 38
};

enum UI_MENU_FLAGS : std::uint32_t
{
    kUsesCursor = 1 << 2,
    kFreezeFrameBackground = 1 << 5
};

class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint64_t unk08;      // 08
    GFxMovieView* uiMovie;    // 10
    std::uint32_t unk18;      // 18
    std::uint32_t menuFlags;  // 1C
    std::uint64_t unk20[2];   // 20
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class MapMenuMarker;

// The markers of the map, in the engine's array.
struct MapMarkerArray
{
    MapMenuMarker* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
    std::uint32_t  unk14;     // 14
};

// The local map inside the map menu.
class LocalMapMenu
{
public:
    void Function9933a0(bool a_show);  // callee at 0x9933a0

    MapMarkerArray mapMarkers;         // 00000
    GFxValue       unk00018;           // 00018
    float          unk00030;           // 00030
    float          unk00034;           // 00034
    float          unk00038;           // 00038
    float          unk0003C;           // 0003C
    std::uint8_t   unk00040[0x30360];  // 00040; the culling process of the map picture, not used here
    std::uint8_t   unk303A0[0x60];     // 303A0; the picture, two movie values and the input handler, not used here
};
static_assert(sizeof(LocalMapMenu) == 0x30400, "LocalMapMenu size");

// Partial view: the map menu.
class MapMenu : public IMenu
{
public:
    // The allocation context the menu switches to while it asks for the cursor.
    static constexpr std::uint32_t kMenuContext = 0x46;

    // The merged MapMenu_99ed20.cpp passes the opposite of localMapShown: true asks for the local map.
    void Function99e640(bool a_showLocalMap);               // compared: 0x99e640
    void sub_1408E4360(bool a_unk1, std::uint32_t a_unk2);  // callee at 0x99bbf0

    std::uint64_t unk30[6];                // 00030
    LocalMapMenu  localMapMenu;            // 00060
    std::uint8_t  unk30460[0xE0];          // 30460
    GFxValue      unk30540;                // 30540
    std::uint8_t  unk30558[0x34];          // 30558
    bool          controlsReady;           // 3058C
    bool          unk3058D;                // 3058D
};
static_assert(offsetof(MapMenu, localMapMenu) == 0x60, "MapMenu::localMapMenu offset");
static_assert(offsetof(MapMenu, unk30540) == 0x30540, "MapMenu::unk30540 offset");
static_assert(offsetof(MapMenu, controlsReady) == 0x3058C, "MapMenu::controlsReady offset");
