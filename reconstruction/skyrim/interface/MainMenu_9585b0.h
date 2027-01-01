// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveLoadEventData, SaveLoadEventData::GetStatus, SaveLoadEventData::GetSubKind, SaveLoadEvent, SaveLoadEvent::GetData, SaveLoadEvent::GetKind: GUESS(low)
// MainMenu: EXE_RTTI
// MainMenu::Function9585b0, SaveLoadEvent::GetReply, MessageBoxMenu, MessageBoxMenu::Show, Owner3223e60, Owner3223e60::Function625850, Function116ec00, g_owner3223e60, g_okText20abc78, g_deviceErrorText20ac248: GUESS(low)
// BSFixedString, InterfaceStrings, InterfaceStrings::mainMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the accessor name. The pooled pointer is value in bscore/BSFixedString.h.
#pragma once

#include "InterfaceStrings_660a60.h"

#include <cstdint>

struct SaveLoadEventData
{
    std::uint16_t GetStatus() const;   // callee at 0x159b3f0, declared only
    std::uint16_t GetSubKind() const;  // callee at 0x159b3e0, declared only
};

struct SaveLoadEvent
{
    const SaveLoadEventData* GetData() const;   // callee at 0x159b4e0, declared only
    std::uint16_t            GetKind() const;   // callee at 0x159b4f0, declared only
    std::uint16_t            GetReply() const;  // callee at 0x159b500, declared only
};

namespace MessageBoxMenu
{
    void Show(const char* a_text, void* a_callback, std::uint32_t a_arg3, std::uint32_t a_type, std::uint32_t a_arg5, const char* a_button, void* a_end);  // callee at 0x9625f0, declared only
}

class Owner3223e60
{
public:
    void Function625850(std::uint32_t a_flags);  // callee at 0x625850, declared only
};

void Function116ec00(const BSFixedString& a_menu, std::uint32_t a_arg2, std::uint32_t a_arg3);  // callee at 0x116ec00, declared only

extern Owner3223e60*     g_owner3223e60;
extern const char*       g_okText20abc78;
extern const char*       g_deviceErrorText20ac248;

class MainMenu
{
public:
    static int Function9585b0(void* a_owner, const SaveLoadEvent* a_event);  // compared: 0x9585b0
};
