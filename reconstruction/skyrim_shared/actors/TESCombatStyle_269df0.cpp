// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x269df0 TESCombatStyle::InitializeDataFromTemplate
// CI hash: 0x269df0 ?InitializeDataFromTemplate@TESCombatStyle@@QEAAXXZ
// Adapted bodies: none
#include "TESCombatStyle_269df0.h"

// Copies the style data from the template style held by the game state, when enabled.
void TESCombatStyle::InitializeDataFromTemplate()
{
    if (GetGameState()->IsTemplateEnabled()) {
        GameStateStub* state = GetGameState();
        if (state->enabled && state->templateStyle) {
            const TESCombatStyle* source = state->templateStyle;
            general = source->general;
            melee = source->melee;
            closeRange = source->closeRange;
            longRange = source->longRange;
            flight = source->flight;
            flags = source->flags;
        }
    }
}
