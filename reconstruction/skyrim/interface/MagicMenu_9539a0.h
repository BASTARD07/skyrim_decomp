// Source exposure: mixed (sibling sources, for resemblance only; community headers; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; skyrim/interface/IMenu_945050.h names those of its script value and argument helpers
// From the included headers, labelled there: IMenu, GFxValue, FxResponseArgsList, FxDelegate (skyrim/interface/IMenu_945050.h); the settings (skyrim/interface/CategoryNameSettings.h)
// MagicMenu, ItemList, ItemCard, BottomBar, itemList, itemCard, bottomBar, root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the offsets are those of the merged skyrim/interface/MagicMenu_951fe0.h
// MagicMenu::Function9539a0, MagicCategory, kFavorites, kAlteration, kIllusion, kDestruction, kConjuration, kRestoration, kShouts, kPowers, kActiveEffects, kAllMagic, g_methodName196f5b8, g_memberName197a8b0, hideButtonFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/CategoryNameSettings.h"
#include "skyrim/interface/IMenu_945050.h"

extern const char g_methodName196f5b8[];  // rva: 0x196f5b8
extern const char g_memberName197a8b0[];  // rva: 0x197a8b0

class ItemList;
class ItemCard;
class BottomBar;

// The categories of the magic menu, one bit each, as its movie filters the list.
enum MagicCategory : std::int32_t
{
    kFavorites = 1 << 0,
    kAlteration = 1 << 1,
    kIllusion = 1 << 2,
    kDestruction = 1 << 3,
    kConjuration = 1 << 4,
    kRestoration = 1 << 5,
    kShouts = 1 << 6,
    kPowers = 1 << 7,
    kActiveEffects = 1 << 8,
    kAllMagic = ~kActiveEffects
};

// Partial view: the magic menu.
class MagicMenu : public IMenu
{
public:
    void Function9539a0();  // compared: 0x9539a0

    ItemList*  itemList;   // 30
    ItemCard*  itemCard;   // 38
    BottomBar* bottomBar;  // 40
    GFxValue   root;       // 48
};
static_assert(offsetof(MagicMenu, root) == 0x48, "MagicMenu::root offset");
