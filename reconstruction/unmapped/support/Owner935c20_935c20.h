// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; names from the included bscore/AutoMemContext.h, whose own labels cite the FO4 PDB and a CC0 sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x9354b0 (unmapped/support/Owner9354b0_9354b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// UIMessageQueue935c20, UIMessageQueue935c20::CreateUIMessageData, UIMessageQueue935c20::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24); names only, as UIMessageQueue::CreateUIMessageData and UIMessageQueue::AddMessage
// Owner935c20, Owner935c20::Function935c20, InterfaceStrings935c20, InterfaceStrings935c20::unk00, InterfaceStrings935c20::dataName, InterfaceStrings935c20::unk18, InterfaceStrings935c20::menuName, UIMessageData935c20, UIMessageData935c20::unk00, UIMessageData935c20::value, g_uiMessageQueue935c20, g_interfaceStrings935c20: GUESS(low) STANDIN; only what the code uses is declared
// a_data, a_menuName, a_name, a_type, context: GUESS(low) STANDIN; placeholder names
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

// A UI message whose payload is one number at 0x10.
struct UIMessageData935c20
{
    std::uint64_t unk00[2];  // 00
    std::uint32_t value;     // 10
};

struct UIMessageQueue935c20
{
    UIMessageData935c20* CreateUIMessageData(const std::uint64_t* a_name);  // external: 0x116e1b0
    void AddMessage(const std::uint64_t* a_menuName, std::uint32_t a_type, UIMessageData935c20* a_data);  // external: 0x1b47f0
};

// The table of interface strings: a data name at 0x10 and a menu name at 0xA0.
struct InterfaceStrings935c20
{
    std::uint64_t unk00[2];    // 00
    std::uint64_t dataName;    // 10
    std::uint64_t unk18[17]; // 18
    std::uint64_t menuName;    // A0
};
static_assert(sizeof(InterfaceStrings935c20) == 0xA8, "InterfaceStrings935c20 size");

// The global is declared only here; it is defined in another unit of the game.
extern UIMessageQueue935c20* g_uiMessageQueue935c20;      // not yet defined in this repository
extern InterfaceStrings935c20* g_interfaceStrings935c20;  // not yet defined in this repository

class Owner935c20
{
public:
    // Posts a UI message whose value is 0x1F, under the allocation context 0x46.
    static void Function935c20();  // compared: 0x935c20
};
