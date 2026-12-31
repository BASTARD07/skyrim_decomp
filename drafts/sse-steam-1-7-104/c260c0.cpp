// Near miss: 42.3% | other
// Source exposure: mixed (the pinned image listing; through the included merged header, the sources named there; CommonLibSSE-NG and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xc260c0 hkpAgentNnTrack_CalcContentStatistics
// Adapted bodies: none
// i, sector, end, at, entry: GUESS(low)
// hkpAgentNnEntry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the name, the members are read from the image
// type, unk01, size, unk04, agent, kAgentType02, kAgentType04, kAgentType06, kAgentType0A, kAgentType0C, kAgentType0E: GUESS(low)
// g_name1a101d0, g_name1a101e0: GUESS(low); texts in the image, bound by address
// hkpAgentNnTrack_CalcContentStatistics, hkpAgentNnTrack, hkpAgentNnSector, hkStatisticsCollector: from bshavok/hkpSimulationIsland_b7b6e0.h, labelled there
#include <cstddef>
#include <cstdint>

#include "../../reconstruction/bshavok/hkpSimulationIsland_b7b6e0.h"

extern const char g_name1a101d0[];  // data at 0x1a101d0
extern const char g_name1a101e0[];  // data at 0x1a101e0

// One entry of a track. Entries have different sizes and follow each other in a sector.
struct hkpAgentNnEntry
{
    // The entry types whose agent is an object of its own.
    enum : std::uint8_t
    {
        kAgentType02 = 0x2,
        kAgentType04 = 0x4,
        kAgentType06 = 0x6,
        kAgentType0A = 0xA,
        kAgentType0C = 0xC,
        kAgentType0E = 0xE
    };

    std::uint8_t type;      // 00
    std::uint8_t unk01[2];  // 01
    std::uint8_t size;      // 03; in bytes
    std::uint8_t unk04[4];  // 04
    const void*  agent;     // 08
};
static_assert(offsetof(hkpAgentNnEntry, agent) == 0x08, "hkpAgentNnEntry::agent offset");

// Reports the list of sectors of a track, and the agents that its entries point to.
void hkpAgentNnTrack_CalcContentStatistics(const hkpAgentNnTrack& a_track, hkStatisticsCollector* a_collector)
{
    a_collector->AddArray(g_name1a101e0, a_track.sectors);

    for (std::int32_t i = 0; i < a_track.sectors._size;) {
        const char* const sector = reinterpret_cast<const char*>(a_track.sectors._data[i]);
        ++i;
        // Every sector is full but the last one.
        const char* const end = i == a_track.sectors._size ? sector + a_track.bytesUsedInLastSector : sector + hkpAgentNnTrack::kSectorSize;
        for (const char* at = sector; at < end;) {
            const hkpAgentNnEntry* const entry = reinterpret_cast<const hkpAgentNnEntry*>(at);
            switch (entry->type) {
            case hkpAgentNnEntry::kAgentType02:
            case hkpAgentNnEntry::kAgentType04:
            case hkpAgentNnEntry::kAgentType06:
            case hkpAgentNnEntry::kAgentType0A:
            case hkpAgentNnEntry::kAgentType0C:
            case hkpAgentNnEntry::kAgentType0E:
                a_collector->addChildObject(g_name1a101d0, entry->agent, nullptr);
                break;
            }
            at += entry->size;
        }
    }
}
