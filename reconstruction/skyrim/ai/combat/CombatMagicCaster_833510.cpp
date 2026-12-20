// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x833510 CombatMagicCaster::Function833510
// Adapted bodies: none
#include "CombatMagicCaster_833510.h"

TargetResult CombatMagicCaster::Function833510(const CombatController* a_controller) const
{
    const std::int32_t delivery = magicItem->vtable->GetDelivery(magicItem);
    std::uint32_t handle = static_cast<std::uint32_t>(delivery);
    Actor* actor;
    if (delivery == 0) {
        if (a_controller->handleCount != 0) {
            actor = a_controller->cachedAttacker;
        } else {
            handle = a_controller->attackerHandle;
            actor = nullptr;
        }
    } else {
        if (a_controller->handleCount != 0) {
            actor = a_controller->cachedTarget;
            handle = 0;
        } else {
            handle = a_controller->targetHandle;
            actor = nullptr;
        }
    }
    return { handle, actor };
}
