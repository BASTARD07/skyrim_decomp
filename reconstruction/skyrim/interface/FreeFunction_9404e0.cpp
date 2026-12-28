// Source exposure: mixed (the pinned image listing; community declarations through the included skyrim/interface/IMenu_945050.h; the merged skyrim_shared/forms/Setting_692eb0.h, labelled there; sibling sources, looked at for similar bodies only, nothing was taken from them).
// Code origin: drafted from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9404e0 Function9404e0
// CI hash: 0x9404e0 ?Function9404e0@@YAXPEAVFxResponseArgsList@@PEBD_N@Z
// Adapted bodies: none in this file; skyrim/interface/IMenu_945050.h names those of its script value and argument helpers
#include "FreeFunction_9404e0.h"

// Adds three values for each item category: its text, its filter bits and whether it is the one shown first.
void Function9404e0(FxResponseArgsList* a_args, const char* a_allText, bool a_otherSide)
{
    if (!a_allText || !*a_allText) {
        a_allText = g_sAllItems.data.s;
    }

    a_args->AddValue(a_allText);
    a_args->AddValue(static_cast<double>(GetFilterBits(kAllCategories, a_otherSide)));
    a_args->AddValue(true);

    a_args->AddValue(g_sWeapons.data.s);
    a_args->AddValue(static_cast<double>(GetFilterBits(kWeapons, a_otherSide)));
    a_args->AddValue(false);

    a_args->AddValue(g_sApparel.data.s);
    a_args->AddValue(static_cast<double>(GetFilterBits(kApparel, a_otherSide)));
    a_args->AddValue(false);

    a_args->AddValue(g_sPotions.data.s);
    a_args->AddValue(static_cast<double>(GetFilterBits(kPotions, a_otherSide)));
    a_args->AddValue(false);

    a_args->AddValue(g_sScrolls.data.s);
    a_args->AddValue(static_cast<double>(GetFilterBits(kScrolls, a_otherSide)));
    a_args->AddValue(false);

    a_args->AddValue(g_sFood.data.s);
    a_args->AddValue(static_cast<double>(GetFilterBits(kFood, a_otherSide)));
    a_args->AddValue(false);

    a_args->AddValue(g_sIngredients.data.s);
    a_args->AddValue(static_cast<double>(GetFilterBits(kIngredients, a_otherSide)));
    a_args->AddValue(false);

    a_args->AddValue(g_sBooks.data.s);
    a_args->AddValue(static_cast<double>(GetFilterBits(kBooks, a_otherSide)));
    a_args->AddValue(false);

    a_args->AddValue(g_sKeys.data.s);
    a_args->AddValue(static_cast<double>(GetFilterBits(kKeys, a_otherSide)));
    a_args->AddValue(false);

    a_args->AddValue(g_sMisc.data.s);
    a_args->AddValue(static_cast<double>(GetFilterBits(kMisc, a_otherSide)));
    a_args->AddValue(false);
}
