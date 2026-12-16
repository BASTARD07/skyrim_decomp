// Source exposure: mixed (pinned image listing; local layout guesses).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x953010 MagicMenu::Function953010
// Adapted bodies: none
#include "MagicMenu_953010.h"

void MagicMenu::Function953010()
{
    MagicMenuData* data = m_data;
    if (!data) {
        return;
    }
    if (m_context->flag != 0) {
        MagicMenuResult* result = static_cast<MagicMenuResult*>(Function956c10(data->unk30));
        if (result && result->unk18) {
            return MagicMenuUpdateEntry(g_magicMenuGlobals, result->unk18, false);
        }
    } else {
        return MagicMenuRefreshMenu(g_magicMenuGlobals);
    }
}
