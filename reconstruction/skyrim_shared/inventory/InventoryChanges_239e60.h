// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// InventoryChanges, RemoveAllItems: CRASHLOGGER_PDB(59818@2026.10.24)
// Sub238f10, Sub2395a0: GUESS(low); out-of-unit callees with no name in the PDB, declared with the shape this body calls
#pragma once

#include <cstdint>

class TESObjectREFR;

// Only the declarations this body needs: it reads no member of InventoryChanges.
class InventoryChanges
{
public:
    float RemoveAllItems(TESObjectREFR* a_removeContainer, TESObjectREFR* a_transferTo,
                         bool a_keepWorn, bool a_keepFavorites, bool a_keepStolen);
};

void InventoryChangesSub238f10(InventoryChanges* a_self, std::int32_t a_flags, float* a_out,
                               TESObjectREFR* a_removeContainer, TESObjectREFR* a_transferTo,
                               bool a_keepWorn, bool a_keepFavorites, bool a_keepStolen);

void InventoryChangesSub2395a0(InventoryChanges* a_self, std::int32_t a_flags, float* a_out, std::int32_t a_zero,
                               TESObjectREFR* a_removeContainer, TESObjectREFR* a_transferTo,
                               bool a_keepWorn, bool a_keepFavorites, bool a_keepStolen);
