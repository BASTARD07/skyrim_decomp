// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations adapted from CommonLibSSE-NG, no copied bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, IMenu::ProcessMessage, IMenu::uiMovie, UIMessage, UI_MESSAGE_TYPE, UI_MESSAGE_RESULTS, BSUIScaleformData, GFxMovieView, GFxMovieView::HandleEvent, GFxMovieView::HEResult, FxDelegateHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CallbackProcessor, FxDelegateHandler::unknown08, IUIMessageData::messageUnk08, UIMessage::pad0C, GFxMovieView::Slot01 to Slot2C, IMenu::unknown18: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class CallbackProcessor;

class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();
    virtual void Accept(CallbackProcessor* a_processor) = 0;  // 01

    std::uint64_t unknown08;  // 08
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

class GFxEvent
{
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kScaleformEvent = 6
};

enum class UI_MESSAGE_RESULTS : std::uint32_t
{
    kHandled = 0,
    kPassOn = 2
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
    GFxEvent* scaleformEvent;  // 10
};

class UIMessage
{
public:
    const char* menu;          // 00
    UI_MESSAGE_TYPE type;      // 08
    std::uint32_t pad0C;       // 0C
    IUIMessageData* data;      // 10
};

class GFxMovieView
{
public:
    enum class HEResult : std::uint32_t
    {
    };

    virtual ~GFxMovieView();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C();
    virtual HEResult HandleEvent(const GFxEvent& a_event);  // 2D
};

class IMenu : public FxDelegateHandler
{
public:
    virtual ~IMenu();  // 00
    virtual void Accept(CallbackProcessor* a_processor);  // 01
    virtual void PostCreate();  // 02
    virtual void Unk_03();  // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message);  // 04

    GFxMovieView* uiMovie;          // 10
    std::uint8_t unknown18[0x18];  // 18
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");
static_assert(offsetof(IMenu, uiMovie) == 0x10, "uiMovie offset");
