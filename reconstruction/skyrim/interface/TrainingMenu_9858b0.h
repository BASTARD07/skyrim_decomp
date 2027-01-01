// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TrainingMenu, UIMessageQueue, AddMessage, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// FxDelegateHandler, FxDelegateArgs, InterfaceStrings, sleepWaitMenu, levelUpMenu, journalMenu, bookMenu, favoritesMenu, raceSexMenu, craftingMenu, trainingMenu, mistMenu, tutorialMenu, creditsMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function985890, Function9858b0, Function985a90, g_uiMessageQueue: GUESS(low)
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit
// liveInstance: GUESS(low); through skyrim/interface/InterfaceStrings_660a60.h at RVA 0x21a05c8
#pragma once

#include <cstddef>
#include <cstdint>

#include "InterfaceStrings_660a60.h"

class FxDelegateHandler
{
public:
};

struct FxDelegateArgs;

static_assert(offsetof(InterfaceStrings, sleepWaitMenu) == 0x138, "InterfaceStrings::sleepWaitMenu offset");
static_assert(offsetof(InterfaceStrings, trainingMenu) == 0x170, "InterfaceStrings::trainingMenu offset");
static_assert(offsetof(InterfaceStrings, tutorialMenu) == 0x180, "InterfaceStrings::tutorialMenu offset");
static_assert(offsetof(InterfaceStrings, creditsMenu) == 0x188, "InterfaceStrings::creditsMenu offset");

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, std::uint32_t a_type, void* a_data);
};

extern UIMessageQueue* g_uiMessageQueue;

class TrainingMenu : public FxDelegateHandler
{
public:
    void Function985a90();
    static void Function985890(const FxDelegateArgs& a_params);
    static void Function9858b0();
};
