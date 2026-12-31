// Source exposure: mixed (community headers; CrashLogger PDB names; symbol names of sibling builds; the executable's run-time type information; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges, FindEntryWithEffect, GetContainer, FindEntry, InventoryEntryData, GetCountDelta, AlchemyItem, Traverse, EffectSetting: from skyrim_shared/inventory/InventoryChanges_2398b0.h; TESContainer, HasItem, ContainerObject: from skyrim_shared/forms/TESContainer_1e0a10.h; MagicItemFindFunctor, MatchCondition, Effect, Found: from skyrim_shared/magic/MagicTarget_5d1760.h; labelled there
// FindByEffectSettingFunctor: EXE_RTTI
// a_effect, a_setting, setting, found, visitor, container, count, objects, index, item, entry, node, baseCount, total: GUESS(low)
#pragma once

#include "skyrim_shared/inventory/InventoryChanges_2398b0.h"
#include "skyrim_shared/magic/MagicTarget_5d1760.h"

// Finds an effect of a magic item by its effect setting.
class FindByEffectSettingFunctor : public MagicItemFindFunctor
{
public:
    // Looks for the given setting.
    explicit FindByEffectSettingFunctor(EffectSetting* a_setting) : setting(a_setting) {}

    bool MatchCondition(Effect* a_effect) override;  // 02, external: 0x241170

    EffectSetting* setting;  // 18
};
static_assert(offsetof(FindByEffectSettingFunctor, setting) == 0x18, "FindByEffectSettingFunctor::setting offset");
static_assert(sizeof(FindByEffectSettingFunctor) == 0x20, "FindByEffectSettingFunctor size");
