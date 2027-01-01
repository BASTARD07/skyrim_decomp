// Source exposure: mixed (community headers; symbol names of sibling builds; sibling sources; the pinned image listing; the sources named in the included headers).
// Code origin: the order of the steps follows the cited siblings; the nodes that do not fade, the flags of the update and the list of lights from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2b9750 TESObjectCELL::UpdateManagedNodes
// Adapted bodies: TESObjectCELL::UpdateManagedNodes, in part (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_rtti_variant.cpp:889
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_e_f4.cpp:261
// TESObjectCELL::UpdateManagedNodes: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectCELL_2b9750.h"

// Runs one frame of the cell's own objects: what is being activated, the objects that do not fade, and the lights that flicker near the player.
void TESObjectCELL::UpdateManagedNodes(float a_time)
{
    AutoMemContext context(kCellMemoryContext);
    UpdateActivatingRefs();
    if (IsInteriorCell() && cellState == kAttached) {
        bhkWorld* const world = extraList.GetHavokWorld();
        if (world) {
            world->Slot32(false);
        }
        if (NiTexture::QLoadLevel() == 0) {
            SetJobTaskEvent(kLoadEvent);
        }
    }

    if (loadedData && loadedData->cell3D) {
        NiAVObject* const node = GetChild(loadedData->cell3D, kUnfadedChild);
        if (node) {
            NiUpdateData update = { a_time, kUpdateFlags };
            node->UpdateSelectedDownwardPass(update, 0);
            g_taskQueue3242650->Function6676f0(node, false);
            if (HasFlagBit(update, kFunction2d55d0Bit)) {
                Function2d55d0(node);
            }
            if (HasFlagBit(update, kFunction667a50Bit)) {
                g_taskQueue3242650->Function667a50(node);
            }
        }
    }

    // NOTE: original does not test loadedData here, as it does above.
    std::uint32_t count = loadedData->flickeringLights.size;
    if (count) {
        const PlayerCharacter* const player = g_player3230778;
        const float                  maxDistance = g_flickeringLightDistance207ba88 * g_flickeringLightDistance207ba88;
        std::uint32_t                i = 0;
        while (i < count) {
            const ObjectRefHandlePtr ref(loadedData->flickeringLights.QItems()[i]);
            if (ref) {
                TESObjectLIGH* const light = static_cast<TESObjectLIGH*>(ref->GetObjectReference());
                if (SquaredDistance(ref->location, player->location) < maxDistance) {
                    light->Update(ref->GetLight(), ref);
                }
                ++i;
            } else {
                RemoveUnordered(loadedData->flickeringLights, i);
                --count;
            }
        }
    }
}
