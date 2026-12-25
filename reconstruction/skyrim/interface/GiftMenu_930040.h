// Source exposure: mixed (community declarations; sibling sources; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BSIntrusiveRefCounted::IncRef and BSIntrusiveRefCounted::DecRef, which follow CommonLibSSE-NG; BSTSmartPointer::operator= was drafted before the cited sibling body was read
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_f_o2.cpp:661 (BSTSmartPointer::operator=, BSIntrusiveRefCounted::DecRef)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 (BSIntrusiveRefCounted::DecRef)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_9_f4.cpp:179 (the name Actor::GetActorHandle)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GiftMenu, GiftMenu::OpenMenu_Impl, a_gifter, a_receiver, a_callbackFn, a_filterList, a_showStolenItems, a_useFavorPoints: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// IGiftMenuScriptCallback, IGiftMenuScriptCallback::~IGiftMenuScriptCallback, IGiftMenuScriptCallback::Run, a_totalValueTransferred: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef, BSIntrusiveRefCounted::_refCount, BSTSmartPointer, T, BSTSmartPointer::operator=, a_rhs, BSTSmartPointer::get, BSTSmartPointer::operator bool, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// Actor, BGSListForm, ActorHandle, IUIMessageData, UIMessageQueue, UIMessageQueue::AddMessage, a_menuName, a_type, a_data, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kShow, BSFixedString, BSFixedString::_data, InterfaceStrings, InterfaceStrings::giftMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetActorHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name ExtraReservedMarkers_182280.h gives this callee
// BSPointerHandle, BSPointerHandle::_handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8: GUESS(low); named as in SendHUDMessage_936340.h
// g_gifterHandle3256688, g_receiverHandle325668c, g_callbackFn3256690, g_filterList32565b8, g_showStolenItems32565c0: GUESS(low); after the getters in powerof3/CommonLibSSE src/RE/G/GiftMenu.cpp
// g_flag20bac10, InterfaceStrings::unk000: GUESS(low)
// IGiftMenuScriptCallback::unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSListForm;
class IUIMessageData;

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t _handle;  // 0
};

class Actor;
using ActorHandle = BSPointerHandle<Actor>;

// Partial view: only the one call made here is declared.
class Actor
{
public:
    ActorHandle GetActorHandle();  // callee at 0x687400
};

struct BSIntrusiveRefCounted
{
    // Adds one reference; other threads may count at the same time.
    std::uint32_t IncRef() { return static_cast<std::uint32_t>(_InterlockedIncrement(&_refCount)); }
    // Drops one reference; other threads may count at the same time.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount)); }

    // volatile: changed only through the interlocked intrinsics
    volatile long _refCount;  // 0
};

class IGiftMenuScriptCallback : public BSIntrusiveRefCounted
{
public:
    virtual ~IGiftMenuScriptCallback();                          // 00
    virtual void Run(std::int32_t a_totalValueTransferred) = 0;  // 01

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(IGiftMenuScriptCallback) == 0x10, "IGiftMenuScriptCallback size");

// A partial view of the counted pointer.
template <class T>
class BSTSmartPointer
{
public:
    // Shares the given object and lets go of the one held before.
    BSTSmartPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* old = _ptr;
            if (a_rhs) {
                a_rhs->IncRef();
            }
            _ptr = a_rhs;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    // True when the pointer is set.
    explicit operator bool() const { return _ptr != nullptr; }
    // Gives access to the object.
    T* get() const { return _ptr; }

    T* _ptr;  // 0
};

class BSFixedString
{
public:
    const char* _data;  // 0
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
extern UIMessageQueue* g_uiMessageQueue21a05c0;  // data at 0x21a05c0

class InterfaceStrings
{
public:
    std::uint8_t  unk000[0x100];  // 000
    BSFixedString giftMenu;       // 100
};
static_assert(offsetof(InterfaceStrings, giftMenu) == 0x100, "InterfaceStrings::giftMenu offset");
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8

extern ActorHandle                              g_gifterHandle3256688;     // data at 0x3256688
extern ActorHandle                              g_receiverHandle325668c;   // data at 0x325668c
extern BSTSmartPointer<IGiftMenuScriptCallback> g_callbackFn3256690;       // data at 0x3256690
extern BGSListForm*                             g_filterList32565b8;       // data at 0x32565b8
extern bool                                     g_showStolenItems32565c0;  // data at 0x32565c0
extern bool                                     g_flag20bac10;             // data at 0x20bac10

// Partial view: only the static function compared here.
class GiftMenu
{
public:
    static void OpenMenu_Impl(Actor* a_gifter, Actor* a_receiver, BSTSmartPointer<IGiftMenuScriptCallback>* a_callbackFn,
        BGSListForm* a_filterList, bool a_showStolenItems, bool a_useFavorPoints);  // compared: 0x930040
};
