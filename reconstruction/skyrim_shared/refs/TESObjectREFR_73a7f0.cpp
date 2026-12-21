// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original
// 0x73a7f0 TESObjectREFR::Function73a7f0
#include "TESObjectREFR_73a7f0.h"

// Visits worn inventory items with a local accumulator and returns the capped total.
float TESObjectREFR::Function73a7f0()
{
    InventoryData* inventory = GetInventory();
    if (inventory) {
        WornItemVisitor visitor(g_wornParamA, g_wornParamB);
        inventory->VisitWorn(visitor);
        float value = visitor.total;
        return value < g_wornMaxCap ? value : g_wornMaxCap;
    }
    return 0.0f;
}
