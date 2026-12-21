// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SubtitleManager::CreateHUDSubtitleMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// SubtitleManager: EXE_RTTI
// HUDSubtitleMessage, MessageFactory, MessageFactoryHolder, SetMessageText, CreateFromFactory, g_messageFactory21a05c0, g_factoryHolder21a05c8: GUESS(low) STANDIN
// HUDSubtitleMessage::kind, HUDSubtitleMessage::text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class HUDSubtitleMessage
{
public:
    virtual ~HUDSubtitleMessage();

    std::uint64_t field08;  // 08
    std::uint32_t kind;  // 10
    std::uint32_t pad14;  // 14
    const char* text;  // 18
};

class MessageFactory;

struct MessageFactoryHolder
{
    std::uint8_t head[0x10];  // 00
    std::uint8_t typeName[0x10];  // 10
};

extern MessageFactory* g_messageFactory21a05c0;
extern MessageFactoryHolder* g_factoryHolder21a05c8;

// Builds an empty message of the type named by typeName.
HUDSubtitleMessage* CreateFromFactory(MessageFactory* factory, void* typeName);  // external

// Copies string into the text slot.
void SetMessageText(const char** slot, const char* string, std::uint32_t flags);  // external

class SubtitleManager
{
public:
    static HUDSubtitleMessage* CreateHUDSubtitleMessage(std::uint32_t kind, const char* subtitleText);  // compared: 0x98dab0
};
