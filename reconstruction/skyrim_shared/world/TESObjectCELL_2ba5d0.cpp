// Source exposure: mixed (symbol names of sibling builds; a sibling source; the pinned image listing; the sources named in the included headers).
// Code origin: the order of the steps follows the cited sibling; the two lists and the offsets from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ba5d0 TESObjectCELL::UpdateManagedNodeTransforms
// Adapted bodies: TESObjectCELL::UpdateManagedNodeTransforms (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:8971
// TESObjectCELL::UpdateManagedNodeTransforms: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "TESObjectCELL_2ba5d0.h"

// Brings the places of the cell's own moving objects up to date, without running their animations.
void TESObjectCELL::UpdateManagedNodeTransforms()
{
    NiUpdateData      update = { 0.0f, kTransformUpdateFlags };
    NiAVObject* const node = loadedData && loadedData->cell3D ? GetChild(loadedData->cell3D, kUnfadedChild) : nullptr;
    if (node) {
        node->UpdateTransformAndBounds(update);
    }
    if (loadedData) {
        for (std::uint32_t i = 0; i < loadedData->unk040.size; ++i) {
            if (UpdateTransform(loadedData->unk040, i, update, node)) {
                --i;
            }
        }
        for (std::uint32_t i = 0; i < loadedData->flickeringLights.size; ++i) {
            if (UpdateTransform(loadedData->flickeringLights, i, update, node)) {
                --i;
            }
        }
    }
}
