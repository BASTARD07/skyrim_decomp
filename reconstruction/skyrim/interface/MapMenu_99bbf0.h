// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu, RUNTIME_DATA::moveHandler, RUNTIME_DATA::lookHandler, RUNTIME_DATA::zoomHandler, IMenu, IMenu::uiMovie, IMenu::menuFlags, UI_MENU_FLAGS, UI_MENU_FLAGS::kUsesCursor, MapLookHandler::unk18, MenuEventHandler::unk0D, BSTEventSink, MenuOpenCloseEvent, IMapCameraCallbacks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuEventHandler, MenuEventHandler::registered, MapInputHandler, MapMoveHandler, MapLookHandler, MapZoomHandler, BSTSmartPointer, GPtr, GFxMovieView, GFxMovieView::SetMouseCursorCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSFixedString::_data, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kShow, IUIMessageData, UIMessageQueue, UIMessageQueue::AddMessage, InterfaceStrings, InterfaceStrings::cursorMenu, a_menuName, a_type, a_data, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapMenu::sub_1408E4360, MenuControls, MenuControls::RegisterHandler, MenuControls::UnregisterHandler, a_handler: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// IMapCameraCallbacks::Unk_00, IMapCameraCallbacks::Unk_01: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_enable, a_handlerMask, kHandlerCount, kMenuMemoryContext, BSTSmartPointer::ptr, GPtr::ptr, g_menuControlsSingleton, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8: GUESS(low)
// unk00, unk08, unk10, IMenu::unk18, unk19, unk20: GUESS(low); regions no code here reads
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class BSFixedString
{
public:
    const char* _data;  // 00
};

template <class T>
class BSTSmartPointer
{
public:
    T* ptr;  // 00
};

template <class T>
class GPtr
{
public:
    T* ptr;  // 00
};

// Only the called slot has its community name and signature; the ones before it are placeholders.
class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual void Unk15();  // 15
    virtual void Unk16();  // 16
    virtual void Unk17();  // 17
    virtual void Unk18();  // 18
    virtual void Unk19();  // 19
    virtual void Unk1A();  // 1A
    virtual void Unk1B();  // 1B
    virtual void Unk1C();  // 1C
    virtual void Unk1D();  // 1D
    virtual void Unk1E();  // 1E
    virtual void Unk1F();  // 1F
    virtual void Unk20();  // 20
    virtual void Unk21();  // 21
    virtual void Unk22();  // 22
    virtual void Unk23();  // 23
    virtual void Unk24();  // 24
    virtual void Unk25();  // 25
    virtual void Unk26();  // 26
    virtual void Unk27();  // 27
    virtual void Unk28();  // 28
    virtual void Unk29();  // 29
    virtual void Unk2A();  // 2A
    virtual void Unk2B();  // 2B
    virtual void Unk2C();  // 2C
    virtual void Unk2D();  // 2D
    virtual void Unk2E();  // 2E
    virtual void Unk2F();  // 2F
    virtual void Unk30();  // 30
    virtual void Unk31();  // 31
    virtual void Unk32();  // 32
    virtual void Unk33();  // 33
    virtual void Unk34();  // 34
    virtual void Unk35();  // 35
    virtual void Unk36();  // 36
    virtual void Unk37();  // 37
    virtual void SetMouseCursorCount(std::uint32_t a_count);  // 38
};

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();  // 00

    std::uint32_t unk08;       // 08
    bool          registered;  // 0C
    std::uint8_t  unk0D[0x3];  // 0D
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

class MapInputHandler : public MenuEventHandler
{
public:
    void* unk10;  // 10
};
static_assert(sizeof(MapInputHandler) == 0x18, "MapInputHandler size");

class MapMoveHandler : public MapInputHandler
{
};

class MapLookHandler : public MapInputHandler
{
public:
    bool         unk18;       // 18
    std::uint8_t unk19[0x7];  // 19
};
static_assert(sizeof(MapLookHandler) == 0x20, "MapLookHandler size");

class MapZoomHandler : public MapInputHandler
{
};

class MenuControls
{
public:
    void RegisterHandler(MenuEventHandler* a_handler);    // callee at 0x95f4b0
    void UnregisterHandler(MenuEventHandler* a_handler);  // callee at 0x95f580
};

class IUIMessageData;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// Partial view: only the cursor menu's name is read.
class InterfaceStrings
{
public:
    std::uint8_t  unk00[0xB8];  // 00
    BSFixedString cursorMenu;   // B8
};
static_assert(offsetof(InterfaceStrings, cursorMenu) == 0xB8, "InterfaceStrings::cursorMenu offset");

extern MenuControls*     g_menuControlsSingleton;     // data at 0x31dfd78
extern UIMessageQueue*   g_uiMessageQueue21a05c0;     // data at 0x21a05c0
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8

enum UI_MENU_FLAGS : std::uint32_t
{
    kUsesCursor = 1u << 2
};

class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint64_t      unk08;        // 08
    GPtr<GFxMovieView> uiMovie;      // 10
    std::uint32_t      unk18;        // 18
    std::uint32_t      menuFlags;    // 1C
    std::uint8_t       unk20[0x10];  // 20
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class MenuOpenCloseEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// None of its virtual functions is called here.
class IMapCameraCallbacks
{
public:
    virtual void Unk_00();           // 00
    virtual void Unk_01();           // 01
    virtual ~IMapCameraCallbacks();  // 02
};
static_assert(sizeof(IMapCameraCallbacks) == 0x8, "IMapCameraCallbacks size");

// Partial view: the members after the three input handlers are left out.
class MapMenu : public IMenu, public BSTEventSink<MenuOpenCloseEvent>, public IMapCameraCallbacks
{
public:
    void sub_1408E4360(bool a_enable, std::uint32_t a_handlerMask);  // compared: 0x99bbf0

    BSTSmartPointer<MapMoveHandler> moveHandler;  // 40
    BSTSmartPointer<MapLookHandler> lookHandler;  // 48
    BSTSmartPointer<MapZoomHandler> zoomHandler;  // 50
};
static_assert(offsetof(MapMenu, zoomHandler) == 0x50, "MapMenu::zoomHandler offset");
