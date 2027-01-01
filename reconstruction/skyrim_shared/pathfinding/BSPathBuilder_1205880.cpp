// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142522880.cpp:167 (BSPathBuilder::FindVirtualNodeSegments, CC0-1.0)
// 0x1205880 BSPathBuilder::FindVirtualNodeSegments
// Adapted bodies: BSPathBuilder::FindVirtualNodeSegments, from the sibling source above
// firstNode, lastNode, nodesHaveNavMeshInfo, hasInfo, current, begin, lastIndex, start, end, i, previous, next, before, after, nextMeshID, segment: GUESS(low)
#include "BSPathBuilder_1205880.h"

// Splits the loaded part of the coarse path into runs of nodes with and without a navmesh. A run with navmeshes
// also ends where the navmeshes of two steps are not neighbours. Returns false when one of those is not known.
bool BSPathBuilder::FindVirtualNodeSegments(BSScrapArray<VirtualNodeSegment>& a_segments)
{
    a_segments.clear(false);
    const std::int32_t firstNode = spSolution->firstLoadedVirtualNodeIndex;
    const std::int32_t lastNode = spSolution->lastLoadedVirtualNodeIndex;

    NodeFlagArray nodesHaveNavMeshInfo(lastNode - firstNode + 1);
    for (std::int32_t i = firstNode; i <= lastNode; ++i) {
        const bool hasInfo = (spSolution->GetVirtualNode(i)->location.clientData & 1) != 0;
        nodesHaveNavMeshInfo.Add(hasInfo);
    }

    std::int32_t current = firstNode;
    while (current <= lastNode) {
        const std::uint32_t begin = nodesHaveNavMeshInfo.Find(current - firstNode, true);
        if (begin != NodeFlagArray::kNone) {
            std::int32_t lastIndex = static_cast<std::int32_t>(nodesHaveNavMeshInfo.Find(begin, false)) - 1;
            if (lastIndex == -2) {
                lastIndex = nodesHaveNavMeshInfo.size() - 1;
            }
            std::int32_t       start = begin + firstNode;
            const std::int32_t end = lastIndex + firstNode;
            if (start > current) {
                const VirtualNodeSegment segment = { current, start - 1, false };
                a_segments.Add(segment);
            }

            if (start < end) {
                std::int32_t i = start + 1;
                // NOTE: the cited sibling has a for loop from start + 1 here; the original tests the run before it takes the second node
                do {
                    BSPathingLocation_1205880& previous = static_cast<BSPathingLocation_1205880&>(spSolution->GetVirtualNode(i - 1)->location);
                    BSPathingLocation_1205880& next = static_cast<BSPathingLocation_1205880&>(spSolution->GetVirtualNode(i)->location);
                    previous.ResolveNavMeshInfoOnly();
                    next.ResolveNavMeshInfoOnly();
                    const BSNavmeshInfo_1205880* before = previous.GetBestNavMeshInfo();
                    const BSNavmeshInfo_1205880* after = next.GetBestNavMeshInfo();
                    if (!before || !after) {
                        return false;
                    }

                    if (before != after) {
                        const std::uint32_t nextMeshID = after->navMeshID;
                        if (!before->ContainsAdjacentMesh(nextMeshID)) {
                            const VirtualNodeSegment segment = { start, i - 1, true };
                            a_segments.Add(segment);
                            start = i;
                        }
                    }
                } while (++i <= end);
            }

            const VirtualNodeSegment segment = { start, end, true };
            a_segments.Add(segment);
            current = end + 1;
        } else {
            const VirtualNodeSegment segment = { current, lastNode, false };
            a_segments.Add(segment);
            current = lastNode + 1;
        }
    }
    return true;
}
