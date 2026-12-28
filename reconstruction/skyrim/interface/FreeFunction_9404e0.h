// Source exposure: mixed (sibling sources, for resemblance only; community headers; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; skyrim/interface/IMenu_945050.h names those of its script value and argument helpers
// From the included headers, labelled there: GFxValue, FxResponseArgsList (skyrim/interface/IMenu_945050.h); the settings (skyrim/interface/CategoryNameSettings.h)
// Function9404e0, a_args, a_allText, a_otherSide, ItemCategory, kWeapons, kApparel, kPotions, kScrolls, kFood, kIngredients, kBooks, kKeys, kMisc, kAllCategories, kOtherSideShift, GetFilterBits, a_category: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim/interface/CategoryNameSettings.h"
#include "skyrim/interface/IMenu_945050.h"

// The item categories, one bit each, as the movies of the item menus filter their lists. Bit 0 is not used here.
enum ItemCategory : std::int32_t
{
    kWeapons = 1 << 1,
    kApparel = 1 << 2,
    kPotions = 1 << 3,
    kScrolls = 1 << 4,
    kFood = 1 << 5,
    kIngredients = 1 << 6,
    kBooks = 1 << 7,
    kKeys = 1 << 8,
    kMisc = 1 << 9,
    kAllCategories = (1 << 10) - 1
};

// The second list of a menu, that of a container or a merchant, has the same bits above those of the player's own.
constexpr std::int32_t kOtherSideShift = 10;

// The filter bits of a category in one of the two lists.
inline std::int32_t GetFilterBits(ItemCategory a_category, bool a_otherSide)
{
    return a_category << (a_otherSide ? kOtherSideShift : 0);
}

// Adds the item categories to the arguments of a call; a_allText replaces the text of the first one.
void Function9404e0(FxResponseArgsList* a_args, const char* a_allText, bool a_otherSide);  // compared: 0x9404e0
