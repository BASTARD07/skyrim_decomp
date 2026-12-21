// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, GFxMovieView, IUIMessageData, BSUIScaleformData: EXE_RTTI
// UIMessage, UIMessage::menu, UIMessage::type, UIMessage::data, UI_MESSAGE_TYPE, kScaleformEvent, UI_MESSAGE_RESULTS, kHandled, kPassOn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEvent, BSUIScaleformData::scaleformEvent, GFxMovieView::HandleEvent, IMenu::uiMovie: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu::ProcessMessage, kInventoryUpdate, unk08, messageUnk08, message, result: GUESS(low); Slot01 to Slot2C, IMenu::Slot01 to Slot03
#pragma once

#include <cstddef>
#include <cstdint>

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kScaleformEvent = 6,
    kInventoryUpdate = 8
};

enum class UI_MESSAGE_RESULTS : std::uint32_t
{
    kHandled = 0,
    kPassOn = 2
};

class GFxEvent;

class GFxMovieView
{
public:
    virtual ~GFxMovieView();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    // slot 0x2D
    virtual std::uint32_t HandleEvent(const GFxEvent& event);
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();

    std::uint64_t messageUnk08;
};

class BSUIScaleformData : public IUIMessageData
{
public:
    // 0x10
    GFxEvent* scaleformEvent;
};

class UIMessage
{
public:
    const char*     menu;
    UI_MESSAGE_TYPE type;
    // 0x10
    BSUIScaleformData* data;
};

class IMenu
{
public:
    virtual ~IMenu();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& message);

    std::uint64_t unk08;
    // 0x10
    GFxMovieView* uiMovie;
};

static_assert(offsetof(IMenu, uiMovie) == 0x10, "uiMovie offset");
static_assert(offsetof(UIMessage, data) == 0x10, "data offset");
