// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, CrashLogger PDB layouts, community declarations and sibling symbol map through hkpSerializedAgentNnEntry_baae60.h).
// Code origin: original reconstruction from the pinned image listing.
// hkpAgent1nSector, bytesAllocated, data: CRASHLOGGER_PDB(59818@2026.10.24)
// TrackInfo, hkMemoryRouter, hkArray: declared and labelled in the included headers
// unk04, SectorTrack, sectors, TrackChild, sectorIndex, offset, CloneSectors, a_source, a_context, a_target, a_size, child, sector, nested, i: GUESS(low) STANDIN
#pragma once

#include "bshavok/hkpSerializedAgentNnEntry_baae60.h"

struct hkpAgent1nSector
{
    // A fresh sector has no allocated payload.
    hkpAgent1nSector() : bytesAllocated(0) {}

    // Sectors come from the calling thread's block allocator.
    static void* operator new(std::size_t a_size)
    {
        return hkMemoryRouter::AllocateBlock(a_size);
    }

    unsigned bytesAllocated;
    unsigned unk04[3];
    unsigned char data[496];
};
static_assert(sizeof(hkpAgent1nSector) == 512, "sector size");
static_assert(offsetof(hkpAgent1nSector, data) == 16, "sector payload offset");

struct TrackChild : TrackInfo
{
    int sectorIndex;
    int offset;
};

struct SectorTrack
{
    hkArray<hkpAgent1nSector*> sectors;
};

int CloneSectors(const TrackInfo& a_source, void* a_context, SectorTrack& a_target);
