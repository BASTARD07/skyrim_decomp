// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// HUDMenu, HUDMenu::UpdateCrosshairMagicTarget_14087f970, UIMessageQueue, UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// HudMessageString, HudMessageString::data, HudMagicTargetMessage, HudMagicTargetMessage::unk00, HudMagicTargetMessage::type, HudMagicTargetMessage::unk14, HudMagicTargetMessage::crosshairMagicTarget, UIStringTable, UIStringTable::unk00, UIStringTable::hudDataName, UIStringTable::unk18, UIStringTable::hudMenuName, UIMessageQueue::CreateMessageData, g_uiMessageQueue, g_uiStringTable, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "leaves/ScopedCtx_147420.h"

struct HudMessageString
{
    const char* data;  // 00
};
static_assert(sizeof(HudMessageString) == 0x08, "HudMessageString size");

struct HudMagicTargetMessage
{
    std::uint8_t unk00[0x10];   // 00
    std::uint32_t type;         // 10
    std::uint8_t unk14[0x2C];   // 14
    bool crosshairMagicTarget;  // 40
};
static_assert(offsetof(HudMagicTargetMessage, type) == 0x10, "HudMagicTargetMessage::type offset");
static_assert(offsetof(HudMagicTargetMessage, crosshairMagicTarget) == 0x40, "HudMagicTargetMessage::crosshairMagicTarget offset");

struct UIStringTable
{
    std::uint8_t unk00[0x10];      // 00
    HudMessageString hudDataName;  // 10
    std::uint8_t unk18[0x88];      // 18
    HudMessageString hudMenuName;  // A0
};
static_assert(offsetof(UIStringTable, hudDataName) == 0x10, "UIStringTable::hudDataName offset");
static_assert(offsetof(UIStringTable, hudMenuName) == 0xA0, "UIStringTable::hudMenuName offset");

class UIMessageQueue
{
public:
    HudMagicTargetMessage* CreateMessageData(const HudMessageString& a_name);
    void AddMessage(const HudMessageString& a_menuName, std::uint32_t a_type, HudMagicTargetMessage* a_data);
};

extern UIMessageQueue* g_uiMessageQueue;
extern UIStringTable* g_uiStringTable;

class HUDMenu
{
public:
    static void UpdateCrosshairMagicTarget_14087f970(bool a_flag);
};
