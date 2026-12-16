// Source exposure: mixed (pinned image listing; local layout guesses).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MagicMenu, MagicMenu::Function953010, MagicMenuData, MagicMenuContext, MagicMenuResult, MagicMenuGlobals, m_data, m_context, flag, unk30, unk18, g_magicMenuGlobals, Function956c10, MagicMenuUpdateEntry, MagicMenuRefreshMenu: GUESS(low); offsets and call shapes measured from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct MagicMenuData
{
    std::uint8_t unk00[0x30];  // 00
    void*        unk30;        // 30
};
static_assert(offsetof(MagicMenuData, unk30) == 0x30, "MagicMenuData unk30 offset");

struct MagicMenuContext
{
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t flag;         // 10
};
static_assert(offsetof(MagicMenuContext, flag) == 0x10, "MagicMenuContext flag offset");

struct MagicMenuResult
{
    std::uint8_t unk00[0x18];  // 00
    void*        unk18;        // 18
};
static_assert(offsetof(MagicMenuResult, unk18) == 0x18, "MagicMenuResult unk18 offset");

class MagicMenuGlobals;

extern MagicMenuGlobals* g_magicMenuGlobals;
void* Function956c10(void* a_arg);
void MagicMenuUpdateEntry(MagicMenuGlobals* a_globals, void* a_value, bool a_flag);
void MagicMenuRefreshMenu(MagicMenuGlobals* a_globals);

class MagicMenu
{
public:
    void Function953010();

    std::uint8_t       unk00[0x18];  // 00
    MagicMenuData*     m_data;       // 18
    std::uint8_t       unk20[0x08];  // 20
    MagicMenuContext*  m_context;    // 28
};
static_assert(offsetof(MagicMenu, m_data) == 0x18, "MagicMenu m_data offset");
static_assert(offsetof(MagicMenu, m_context) == 0x28, "MagicMenu m_context offset");
