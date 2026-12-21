// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; names from the included bscore/AutoMemContext.h, whose own labels cite the FO4 PDB and a CC0 sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// UIMessageQueue9354b0, UIMessageQueue9354b0::CreateUIMessageData, UIMessageQueue9354b0::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24); names only, as UIMessageQueue::CreateUIMessageData and UIMessageQueue::AddMessage
// Owner9354b0, Owner9354b0::Function9354b0, InterfaceStrings9354b0, InterfaceStrings9354b0::unk00, InterfaceStrings9354b0::dataName, InterfaceStrings9354b0::unk18, InterfaceStrings9354b0::menuName, UIMessageData9354b0, UIMessageData9354b0::unk00, UIMessageData9354b0::value, g_uiMessageQueue9354b0, g_interfaceStrings9354b0: GUESS(low) STANDIN; only what the code uses is declared
// a_data, a_menuName, a_name, a_type, context: GUESS(low) STANDIN; placeholder names
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

// A UI message whose payload is one number at 0x10.
struct UIMessageData9354b0
{
    std::uint64_t unk00[2];  // 00
    std::uint32_t value;     // 10
};

struct UIMessageQueue9354b0
{
    UIMessageData9354b0* CreateUIMessageData(const std::uint64_t* a_name);  // external: 0x116e1b0
    void AddMessage(const std::uint64_t* a_menuName, std::uint32_t a_type, UIMessageData9354b0* a_data);  // external: 0x1b47f0
};

// The table of interface strings: a data name at 0x10 and a menu name at 0xA0.
struct InterfaceStrings9354b0
{
    std::uint64_t unk00[2];    // 00
    std::uint64_t dataName;    // 10
    std::uint64_t unk18[17]; // 18
    std::uint64_t menuName;    // A0
};
static_assert(sizeof(InterfaceStrings9354b0) == 0xA8, "InterfaceStrings9354b0 size");

extern UIMessageQueue9354b0* g_uiMessageQueue9354b0;      // not yet defined in this repository
extern InterfaceStrings9354b0* g_interfaceStrings9354b0;  // not yet defined in this repository

class Owner9354b0
{
public:
    // Posts a UI message whose value is 0x0D, under the allocation context 0x46.
    static void Function9354b0();  // compared: 0x9354b0
};
