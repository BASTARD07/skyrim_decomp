// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RaceSexMenu, RaceSexMenu::sub_1408B4A70: CRASHLOGGER_PDB(59818@2026.10.24)
// RaceSexMenuSlider, RaceSexMenuGroup, RaceSexMenuPage, RaceSexMenuName, RaceSexMenuPlayer, RaceSexMenuPlayerTable, RaceSexMenuBase, RaceSexMenuGetBase, RaceSexMenuIndex, RaceSexMenuFormat, RaceSexMenuManager, apply, currentSlider, RaceSexMenuSelect, g_raceSexMenuEmpty, g_raceSexMenuPlayer, g_raceSexMenuManager, unknown00, unknown08, unknown10, unknown128, unknown134, unknown18C, key, value, sliders, groups, pages, page, group, table, getHead, text: GUESS(low)
#pragma once

struct RaceSexMenuSlider
{
    unsigned char unknown00[0x124];
    unsigned key;
    unsigned char unknown128[8];
    float value;
    unsigned unknown134;
};

struct RaceSexMenuGroup
{
    unsigned long long unknown00;
    RaceSexMenuSlider* sliders;
    unsigned char unknown10[0x18];
};

struct RaceSexMenuPage
{
    RaceSexMenuGroup* groups;
    unsigned char unknown08[0x10];
};

struct RaceSexMenuName
{
    const char* text;
    RaceSexMenuName(const char*);
    ~RaceSexMenuName();
};

struct RaceSexMenuPlayer;
struct RaceSexMenuPlayerTable
{
    void* unknown00[0x61];
    void* (*getHead)(RaceSexMenuPlayer*);
};

struct RaceSexMenuPlayer
{
    RaceSexMenuPlayerTable* table;
};

struct RaceSexMenuBase;
extern RaceSexMenuPlayer* g_raceSexMenuPlayer;
struct RaceSexMenuManager
{
    void apply(void*, RaceSexMenuBase*, const RaceSexMenuName&, float);
};
extern RaceSexMenuManager* g_raceSexMenuManager;
extern const char g_raceSexMenuEmpty[];
RaceSexMenuBase* RaceSexMenuGetBase(RaceSexMenuPlayer*);
int RaceSexMenuIndex(RaceSexMenuBase*, unsigned);
void RaceSexMenuFormat(char*, unsigned, unsigned, unsigned, bool);
void RaceSexMenuSelect(RaceSexMenuBase*, unsigned, unsigned);

class RaceSexMenu
{
public:
    void sub_1408B4A70(unsigned selection, unsigned index);

    unsigned char unknown00[0x140];
    RaceSexMenuPage pages[3];
    unsigned group;
    unsigned char unknown18C[12];
    unsigned page;

    RaceSexMenuSlider& currentSlider(unsigned index)
    {
        auto* categories = pages[page].groups;
        auto* entries = categories[group].sliders;
        return entries[index];
    }
};
