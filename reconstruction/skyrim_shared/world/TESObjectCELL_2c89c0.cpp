// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: adapted from the cited siblings; offsets, types and the memory context from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2c89c0 TESObjectCELL::UpdateSeenData
// Adapted bodies: TESObjectCELL::UpdateSeenData (momusdigital/fnv_decomp@2b07cb3e and momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00540000_od.cpp:2215
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c13f0.cpp:70
// TESObjectCELL::UpdateSeenData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kFullySeen, kFlagsChanged, kSeenDataChanged: GUESS(low)
#include "TESObjectCELL_2c89c0.h"

#include <cstring>

// Marks the map squares near a position as seen. An interior cell keeps them by section, and the sections within reach are updated too:
// all neighbours when the map is turned against the cell, else only those that the radius touches. An exterior cell that is seen
// completely keeps a flag in place of its squares.
void TESObjectCELL::UpdateSeenData(const NiPoint3& a_coord)
{
    constexpr std::uint16_t kFullySeen = 1;              // of cellGameFlags
    constexpr std::uint32_t kFlagsChanged = 1u << 1;     // of the changes that a save keeps
    constexpr std::uint32_t kSeenDataChanged = 1u << 31;

    AutoMemContext context(kCellMemoryContext);
    if (IsInteriorCell()) {
        NiPoint3 shiftCoord = a_coord;
        if (extraList.GetNorthRotation() != 0.0f) {
            NiPoint3     starts[9];
            IntSeenData* sections[9];
            std::memset(sections, 0, sizeof(sections));
            std::memset(starts, 0, sizeof(starts));
            const std::int8_t sectionX = SectionIndex(shiftCoord.x);
            const std::int8_t sectionY = SectionIndex(shiftCoord.y);

            int index = 0;
            for (std::int8_t xShift = -1; xShift <= 1; ++xShift) {
                for (std::int8_t yShift = -1; yShift <= 1; ++yShift) {
                    sections[index] = GetIntSeenSection(sectionX + xShift, sectionY + yShift, true);
                    starts[index] = NiPoint3(SectionStart(sectionX + xShift), SectionStart(sectionY + yShift), shiftCoord.z);
                    ++index;
                }
            }
            for (int i = 0; i < 9; ++i) {
                if (!sections[i]) {
                    break;
                }
                sections[i]->UpdateSeenData(shiftCoord, starts[i]);
            }
        } else {
            NiPoint3     starts[4];
            IntSeenData* sections[4];
            std::memset(sections, 0, sizeof(sections));
            std::memset(starts, 0, sizeof(starts));
            const std::int8_t sectionX = SectionIndex(shiftCoord.x);
            const std::int8_t sectionY = SectionIndex(shiftCoord.y);
            sections[0] = GetIntSeenSection(sectionX, sectionY, true);
            starts[0] = NiPoint3(SectionStart(sectionX), SectionStart(sectionY), shiftCoord.z);

            // The upper corner adds the side of a section to the number of the section, not to its coordinate. It lies far away, so in
            // practice only the lower neighbours come within reach.
            const NiPoint2 sectionMin = { SectionStart(sectionX), SectionStart(sectionY) };
            const NiPoint2 sectionMax = { SectionStart(sectionX + (1 << kSectionShift)), SectionStart(sectionY + (1 << kSectionShift)) };
            std::int8_t    xShift = 0;
            std::int8_t    yShift = 0;
            if (shiftCoord.x - g_fSeenDataUpdateRadius207b9d8.data.f <= sectionMin.x) {
                xShift = -1;
            } else if (shiftCoord.x + g_fSeenDataUpdateRadius207b9d8.data.f >= sectionMax.x) {
                xShift = 1;
            }
            if (shiftCoord.y - g_fSeenDataUpdateRadius207b9d8.data.f <= sectionMin.y) {
                yShift = -1;
            } else if (shiftCoord.y + g_fSeenDataUpdateRadius207b9d8.data.f >= sectionMax.y) {
                yShift = 1;
            }

            std::uint32_t index = 1;
            if (xShift) {
                starts[index] = NiPoint3(SectionStart(sectionX + xShift), SectionStart(sectionY), shiftCoord.z);
                sections[index] = GetIntSeenSection(sectionX + xShift, sectionY, true);
                ++index;
            }
            if (yShift) {
                starts[index] = NiPoint3(SectionStart(sectionX), SectionStart(sectionY + yShift), shiftCoord.z);
                sections[index] = GetIntSeenSection(sectionX, sectionY + yShift, true);
                ++index;
            }
            if (xShift && yShift) {
                starts[index] = NiPoint3(SectionStart(sectionX + xShift), SectionStart(sectionY + yShift), shiftCoord.z);
                sections[index] = GetIntSeenSection(sectionX + xShift, sectionY + yShift, true);
            }
            for (int i = 0; i < 4; ++i) {
                if (!sections[i]) {
                    break;
                }
                sections[i]->UpdateSeenData(shiftCoord, starts[i]);
            }
        }
    } else {
        SeenData* seenData = extraList.GetSeenData();
        if (!seenData) {
            seenData = new SeenData();
            extraList.SetSeenData(seenData);
            AddChange(kSeenDataChanged);
        }

        NiPoint3 cellStart;
        if (!IsInteriorCell() && cellData.exterior) {
            cellStart.x = cellData.exterior->worldX;
            cellStart.y = cellData.exterior->worldY;
        } else {
            cellStart.x = 0.0f;
            cellStart.y = 0.0f;
        }
        cellStart.z = a_coord.z;
        if (seenData->UpdateSeenData(a_coord, cellStart)) {
            extraList.SetSeenData(nullptr);
            cellGameFlags &= ~kFullySeen;
            RemoveChange(kSeenDataChanged);
            cellGameFlags |= kFullySeen;
            AddChange(kFlagsChanged);
        }
    }
}
