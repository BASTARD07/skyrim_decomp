// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TutorialMenu, TutorialMenu::~TutorialMenu, TutorialMenu::root, IMenu, IMenu::~IMenu, GMemoryHeap, GMemoryHeap::Free, UIBlurManager, UIBlurManager::DecrementBlurCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::~GFxValue, GFxValue::IsManagedValue, GFxValue::ReleaseManagedValue, GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value, GFxValue::ObjectInterface, ObjectInterface::ObjectRelease: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::pad0C: GUESS(low); the managed-value test reads bit 6 of the type, as in skyrim/interface/HUDNotifications_93c080.h in this repository
// GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0B, g_globalHeap3275ae0, g_blurManager3230018, IMenu::unk08, block, bytes: GUESS(low)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:551 resembles GFxValue::~GFxValue (found by the origin check after drafting; nothing was adapted from it; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:1008 resembles GFxValue::ReleaseManagedValue (found by the origin check after drafting; nothing was adapted from it; MIT)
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

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(void* a_data, void* a_obj);
    };

    ~GFxValue()
    {
        if (IsManagedValue()) {
            ReleaseManagedValue();
        }
    }

    void ReleaseManagedValue()
    {
        _objectInterface->ObjectRelease(this, _value);
        _objectInterface = nullptr;
    }

    bool IsManagedValue() const { return ((_type >> 6) & 1) != 0; }

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t _type;                // 08
    std::uint32_t pad0C;                // 0C
    void* _value;                       // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class UIBlurManager
{
public:
    void DecrementBlurCount();  // out of line
};
extern UIBlurManager* g_blurManager3230018;

class TutorialMenu : public IMenu
{
public:
    ~TutorialMenu() override;

    GFxValue root;  // 30
};
static_assert(sizeof(TutorialMenu) == 0x48, "TutorialMenu size");
