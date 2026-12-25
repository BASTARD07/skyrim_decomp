// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the listing and community declarations, except TESObjectREFR::GetParentCell, which follows CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu, IMapCameraCallbacks, IMapCameraCallbacks::Unk_00, IMapCameraCallbacks::Unk_01, IMapCameraCallbacks::~IMapCameraCallbacks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class table of the image has the compared function in slot 00
// MapMenu::localMapMenu, MapMenu::cameraRootRef, LocalMapMenu::unk30, LocalMapMenu::unk34, LocalMapMenu::unk38, LocalMapMenu::unk3C: CRASHLOGGER_PDB(59818@2026.10.24)
// IMenu, IMenu::uiMovie, IMenu::menuFlags, UI_MENU_FLAGS, UI_MENU_FLAGS::kUsesCursor, GFxMovieView, GFxMovieView::SetMouseCursorCount, a_count, LocalMapMenu, MenuOpenCloseEvent, BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kShow, IUIMessageData, a_menuName, a_type, a_data, InterfaceStrings, InterfaceStrings::cursorMenu, BSFixedString, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR, TESObjectREFR::parentCell, TESObjectREFR::GetParentCell, TESObjectCELL, PlayerCharacter, TutorialMenu, TutorialMenu::OpenTutorialMenu, a_tutorial, DEFAULT_OBJECT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::IsInInteriorOrOutsideWorld: GUESS(low); as the merged unit skyrim_shared/refs/TESObjectREFR_2f3da0.cpp
// MapMenu::Function99e640, a_useWorldMap: GUESS(low); as the merged unit skyrim/interface/MapMenu_99ed20.h
// BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// LocalMapMenu::Function9943e0, a_reference, kMapTutorial, kMenuContext, g_player3230778, gTargetHandle3230774, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_flag3258c10, reference, IMenu::ShowCursor, LocalMapMenu::unk40, LocalMapMenu::unk303A0, TESForm::unk1B, TESForm::unk1C: GUESS(low)
// Slot00 to Slot37, unk00, unk08, unk18, unk20, unk30464, unk30585, unk30586, unk30587: GUESS(low); neutral names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class IUIMessageData;
class TESObjectCELL;
struct MenuOpenCloseEvent;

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
static_assert(offsetof(InterfaceStrings, cursorMenu) == 0xB8, "cursor menu name offset");

enum class DEFAULT_OBJECT : std::int32_t
{
    kMapTutorial = 0xFB  // guess: the tutorial message of the map
};

class TutorialMenu
{
public:
    static void OpenTutorialMenu(DEFAULT_OBJECT a_tutorial);  // callee at 0x987240
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "form size");

// Partial view: the parent cell.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool IsInInteriorOrOutsideWorld() const;  // callee at 0x2f3da0

    // The cell the reference stands in.
    TESObjectCELL* GetParentCell() const { return parentCell; }

    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parent cell offset");

class PlayerCharacter : public TESObjectREFR
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Partial view: the slots after the cursor count are left out.
class GFxMovieView
{
public:
    virtual void Slot00();  // 00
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
    virtual void SetMouseCursorCount(std::uint32_t a_count);  // 38
};

enum class UI_MENU_FLAGS : std::uint32_t
{
    kUsesCursor = 1 << 2
};

class IMenu
{
public:
    virtual ~IMenu();  // 00

    // Marks the menu as one that uses the mouse cursor and gives its movie one cursor.
    void ShowCursor()
    {
        menuFlags |= static_cast<std::uint32_t>(UI_MENU_FLAGS::kUsesCursor);
        uiMovie->SetMouseCursorCount(1);
    }

    std::uint8_t  unk08[0x8];   // 08
    GFxMovieView* uiMovie;      // 10
    std::uint32_t unk18;        // 18
    std::uint32_t menuFlags;    // 1C
    std::uint8_t  unk20[0x10];  // 20
};
static_assert(sizeof(IMenu) == 0x30, "menu size");

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

struct IMapCameraCallbacks
{
public:
    virtual void Unk_00();           // 00
    virtual void Unk_01();           // 01
    virtual ~IMapCameraCallbacks();  // 02
};

// Partial view: the marker list and the culling process are left out.
class LocalMapMenu
{
public:
    // guess: centers the local map on a reference
    void Function9943e0(const NiPointer<TESObjectREFR>& a_reference);  // callee at 0x9943e0

    std::uint64_t unk00[0x6];      // 00000
    float         unk30;           // 00030
    float         unk34;           // 00034
    float         unk38;           // 00038
    float         unk3C;           // 0003C
    std::uint64_t unk40[0x606C];   // 00040
    std::uint64_t unk303A0[0xC];   // 303A0
};
static_assert(sizeof(LocalMapMenu) == 0x30400, "local map size");

class MapMenu : public IMenu, public BSTEventSink<MenuOpenCloseEvent>, public IMapCameraCallbacks
{
public:
    void Unk_00() override;  // 00 of IMapCameraCallbacks, compared: 0x99f000

    // guess: switches between the world map and the local map
    void Function99e640(bool a_useWorldMap);  // callee at 0x99e640

    std::uint64_t   unk40[0x4];       // 00040
    LocalMapMenu    localMapMenu;     // 00060
    ObjectRefHandle cameraRootRef;    // 30460
    std::uint8_t    unk30464[0x121];  // 30464
    bool            unk30585;         // 30585
    bool            unk30586;         // 30586
    bool            unk30587;         // 30587
};
static_assert(offsetof(MapMenu, localMapMenu) == 0x60, "local map offset");
static_assert(offsetof(MapMenu, cameraRootRef) == 0x30460, "camera root offset");
static_assert(offsetof(MapMenu, unk30585) == 0x30585, "flags offset");

// guess: the tag of memory the menus ask for
constexpr std::uint32_t kMenuContext = 0x46;

extern PlayerCharacter*  g_player3230778;            // data at 0x3230778
extern std::uint32_t     gTargetHandle3230774;       // data at 0x3230774; guess: the player's own handle
extern UIMessageQueue*   g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern bool              g_flag3258c10;              // data at 0x3258c10
