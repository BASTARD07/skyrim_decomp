// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96c830 RaceSexMenu::sub_1408B4A70
// Adapted bodies: none.
#include "RaceSexMenu_96c830.h"

// Replace the active facial morph and synchronize its slider with the new selection.
void RaceSexMenu::sub_1408B4A70(unsigned selection, unsigned index)
{
    void* head = g_raceSexMenuPlayer->table->getHead(g_raceSexMenuPlayer);
    const unsigned key = currentSlider(index).key;
    int previous = RaceSexMenuIndex(RaceSexMenuGetBase(g_raceSexMenuPlayer), key);
    if (previous == -1) {
        previous = 0;
    }

    char nextText[260];
    char oldText[260];
    RaceSexMenuGetBase(g_raceSexMenuPlayer);
    RaceSexMenuFormat(nextText, sizeof(nextText), key, selection, true);
    RaceSexMenuGetBase(g_raceSexMenuPlayer);
    RaceSexMenuFormat(oldText, sizeof(oldText), key, previous, true);
    RaceSexMenuName nextName(nextText);
    RaceSexMenuName oldName(oldText);
    if (oldName.text != RaceSexMenuName(g_raceSexMenuEmpty).text) {
        auto* manager = g_raceSexMenuManager;
        manager->apply(head, RaceSexMenuGetBase(g_raceSexMenuPlayer), oldName, -1.0f);
    }
    if (nextName.text != RaceSexMenuName(g_raceSexMenuEmpty).text) {
        auto* manager = g_raceSexMenuManager;
        manager->apply(head, RaceSexMenuGetBase(g_raceSexMenuPlayer), nextName, 1.0f);
    }

    RaceSexMenuSelect(RaceSexMenuGetBase(g_raceSexMenuPlayer), key, selection);
    currentSlider(index).value = static_cast<float>(selection);
}
