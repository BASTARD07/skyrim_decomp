// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling names through bscore/BSString_10d710.h; the pinned image listing).
// Code origin: declarations from the pinned image listing. The implementation uses the constructor credited in bscore/AutoMemContext.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SendHUDMessage, SendHUDMessage::PushHUDMode: CRASHLOGGER_PDB(59818@2026.10.24); the two parameters are the ones the merged header skyrim/interface/HUDMenu_936410.h gives it
// SendHUDMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUD_MESSAGE_TYPE, HUD_MESSAGE_TYPE::kSetMode, HUD_MESSAGE_TYPE::kCrosshairSneak: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the two values the HUD units use
// HUDData, HUDData::type, HUDData::text, HUDData::show, HUDData::discovery: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); at 0x10, 0x18, 0x40 and 0x44
// HUDData::crosshairRef, HUDData::quest, HUDData::wordOfPower: CRASHLOGGER_PDB(59818@2026.10.24)
// IUIMessageData, IUIMessageData::unk08: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::Set: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name only, through bscore/BSString_10d710.h
// UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kUpdate, UIMessageQueue, UIMessageQueue::AddMessage, UIMessageQueue::CreateUIMessageData, a_menuName, a_type, a_data, a_name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings, InterfaceStrings::hudData, InterfaceStrings::hudMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x10 and 0xA0
// HUDData::unk14, HUDData::unk2C, HUDData::unk41, g_uiMessageQueue21a05c0, a_modeName, a_entering, message: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include "InterfaceStrings_660a60.h"

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSString_10d710.h"

static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

static_assert(sizeof(BSString) == 0x10, "BSString size");

enum class HUD_MESSAGE_TYPE : std::int32_t
{
    kSetMode = 23,
    kCrosshairSneak = 24
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

class HUDData : public IUIMessageData
{
public:
    HUD_MESSAGE_TYPE type;          // 10
    std::uint32_t    unk14;         // 14
    BSString         text;          // 18
    std::uint32_t    crosshairRef;  // 28
    std::uint32_t    unk2C;         // 2C
    void*            quest;         // 30
    void*            wordOfPower;   // 38
    bool             show;          // 40
    std::uint8_t     unk41[0x3];    // 41
    std::uint32_t    discovery;     // 44
};
static_assert(offsetof(HUDData, type) == 0x10, "HUDData::type offset");
static_assert(offsetof(HUDData, text) == 0x18, "HUDData::text offset");
static_assert(offsetof(HUDData, show) == 0x40, "HUDData::show offset");
static_assert(offsetof(HUDData, discovery) == 0x44, "HUDData::discovery offset");

enum class UI_MESSAGE_TYPE
{
    kUpdate = 0
};

class UIMessageQueue
{
public:
    void            AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // external: 0x1b47f0
    IUIMessageData* CreateUIMessageData(const BSFixedString& a_name);                                             // external: 0x116e1b0
};

static_assert(offsetof(InterfaceStrings, hudData) == 0x10, "InterfaceStrings::hudData offset");
static_assert(offsetof(InterfaceStrings, hudMenu) == 0xA0, "InterfaceStrings::hudMenu offset");

extern UIMessageQueue*   g_uiMessageQueue21a05c0;

class SendHUDMessage
{
public:
    static void PushHUDMode(const char* a_modeName, bool a_entering);  // compared: 0x936340
};
