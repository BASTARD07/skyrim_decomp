// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// 0x239e60 InventoryChanges::RemoveAllItems
// Adapted bodies: none
#include "InventoryChanges_239e60.h"

// Accumulates a weight in a_out through two out-of-unit helpers and returns the final value.
float InventoryChanges::RemoveAllItems(TESObjectREFR* a_removeContainer, TESObjectREFR* a_transferTo,
                                       bool a_keepWorn, bool a_keepFavorites, bool a_keepStolen)
{
    float weight = 0.0f;
    InventoryChangesSub238f10(this, 0, &weight, a_removeContainer, a_transferTo, a_keepWorn, a_keepFavorites, a_keepStolen);
    InventoryChangesSub2395a0(this, 0, &weight, 0, a_removeContainer, a_transferTo, a_keepWorn, a_keepFavorites, a_keepStolen);
    return weight;
}
