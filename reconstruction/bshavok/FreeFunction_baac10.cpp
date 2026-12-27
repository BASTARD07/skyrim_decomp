// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, CrashLogger PDB layouts, community declarations and sibling symbol map through hkpSerializedAgentNnEntry_baae60.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbaac10 CloneSectors
// Adapted bodies: none.
#include "FreeFunction_baac10.h"

// Copy sectors and recursively rebuild each child array inside the copied payload.
int CloneSectors(const TrackInfo& a_source, void* a_context, SectorTrack& a_target)
{
    a_target.sectors.setSize(a_source.sectors._size);
    for (int i = 0; i < a_source.sectors._size; ++i) {
        // NOTE: original publishes the newly constructed sector before copying its contents.
        a_target.sectors[i] = new hkpAgent1nSector;
        *a_target.sectors[i] = *static_cast<const hkpAgent1nSector*>(a_source.sectors[i]);
    }
    for (int i = 0; i < a_source.subTracks._size; ++i) {
        const auto* child = static_cast<const TrackChild*>(a_source.subTracks[i]);
        auto* sector = a_target.sectors[child->sectorIndex];
        auto* nested = reinterpret_cast<SectorTrack*>(sector->data + child->offset);
        new (nested) SectorTrack();
        if (CloneSectors(*child, a_context, *nested) == 1) {
            return 1;
        }
    }
    return 0;
}
