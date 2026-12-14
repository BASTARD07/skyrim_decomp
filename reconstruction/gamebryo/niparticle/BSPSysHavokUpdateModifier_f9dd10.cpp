// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf9dd10 BSPSysHavokUpdateModifier::Func37_140D07730
// Adapted bodies: none
#include "BSPSysHavokUpdateModifier_f9dd10.h"

bool BSPSysHavokUpdateModifier::Func37_140D07730(float a_value, OwnerNode* a_node)
{
    for (std::uint16_t i = 0; i < a_node->count; ++i) {
        ModifierEntry* entry = a_node->entries + i;
        UpdateTarget* target = a_node->sub->targets[i];
        Local local;
        local.value = entry->value;
        local.count = 1;
        target->Func44(&local, 0);
        entry->updated = a_value;
    }
    return true;
}
