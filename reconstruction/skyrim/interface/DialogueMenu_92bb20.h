// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialogueMenu, DialogueMenu::~DialogueMenu, DialogueMenu::ProcessEvent, DialogueMenu::Data, Data::unk00, Data::unk08, DialogueMenu::unk38, IMenu, IMenu::~IMenu, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuOpenCloseEvent, BSEventNotifyControl, BSTEventSink, BSTEventSink::~BSTEventSink, BSTEventSink::ProcessEvent, BSTEventSource, BSTEventSource::RemoveEventSink, BSTSingletonSDM, UI, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0B, g_globalHeap3275ae0, g_ui219e5c0, IMenu::unk08, BSTEventSource::unk00, BSTSingletonSDM::pad00, BSTArray::~BSTArray, BSTArray::unk00, block, bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* block, std::size_t bytes) noexcept;

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    // 0C
    virtual void Free(void* block);
};
extern GMemoryHeap* g_globalHeap3275ae0;

// IMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced to its out-of-line destructor, its size and the heap its
// Scaleform base classes return objects to
class IMenu
{
public:
    virtual ~IMenu();  // out of line

    static void operator delete(void* block) { g_globalHeap3275ae0->Free(block); }

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class MenuOpenCloseEvent;

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

template <class Event>
class BSTEventSource
{
public:
    void RemoveEventSink(BSTEventSink<Event>* a_eventSink);  // out of line

    std::uint8_t unk00[0x58];  // 00
};

template <class T>
class BSTSingletonSDM
{
public:
    std::uint8_t pad00[0x8];  // 00
};

// UI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced to the menu open/close event source the dialogue menu listens to
class UI : public BSTSingletonSDM<UI>, public BSTEventSource<MenuOpenCloseEvent>
{
};
extern UI* g_ui219e5c0;

template <class T>
class BSTArray
{
public:
    ~BSTArray();  // out of line

    std::uint8_t unk00[0x18];  // 00
};

class DialogueMenu : public IMenu, public BSTEventSink<MenuOpenCloseEvent>
{
public:
    struct Data
    {
        void* unk00;          // 00
        std::uint64_t unk08;  // 08
    };

    ~DialogueMenu() override;

    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override;  // 01

    BSTArray<Data> unk38;  // 38
};
static_assert(sizeof(DialogueMenu) == 0x50, "DialogueMenu size");
