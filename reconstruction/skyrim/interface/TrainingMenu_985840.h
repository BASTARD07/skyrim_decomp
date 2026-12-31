// Source exposure: mixed (the pinned image listing, CrashLogger names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// TrainingMenu, ProcessEvent, MenuOpenCloseEvent, BSEventNotifyControl, g_uiMessageQueue: GUESS(low)
// UIMessageQueue, AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// liveInstance: GUESS(low); through skyrim/interface/InterfaceStrings_660a60.h at RVA 0x21a05c8
// InterfaceStrings, BSFixedString, dialogueMenu, trainingMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none in this file. The pooled string comparison is credited in skyrim/controls/InputEvent_961dd0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, InterfaceStrings: GUESS(low); for the draft of this unit
#pragma once

#include <cstddef>
#include <cstdint>

#include "../controls/InputEvent_961dd0.h"
#include "InterfaceStrings_660a60.h"

struct MenuOpenCloseEvent {
    BSFixedString menuName;
    bool opening;
};

static_assert(offsetof(MenuOpenCloseEvent, menuName) == 0x00, "MenuOpenCloseEvent::menuName offset");
static_assert(offsetof(MenuOpenCloseEvent, opening) == 0x08, "MenuOpenCloseEvent::opening offset");

static_assert(offsetof(InterfaceStrings, dialogueMenu) == 0x98, "InterfaceStrings::dialogueMenu offset");
static_assert(offsetof(InterfaceStrings, trainingMenu) == 0x170, "InterfaceStrings::trainingMenu offset");

class UIMessageQueue {
public:
    void AddMessage(const BSFixedString& a_menuName, std::uint32_t a_type, void* a_data);
};

enum class BSEventNotifyControl : std::uint32_t {
    kContinue = 0,
    kStop = 1
};

extern UIMessageQueue* g_uiMessageQueue;

class TrainingMenu {
public:
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, void* a_eventSource);
};
