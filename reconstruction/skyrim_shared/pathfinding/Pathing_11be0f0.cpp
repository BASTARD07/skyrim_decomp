// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, run-time type information, sibling and community names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11be0f0 Pathing::Function11be0f0
// CI hash: 0x11be0f0 ?Function11be0f0@Pathing@@QEAA_NAEBV?$BSTArray@VBSPathingLocation@@VBSScrapArrayAllocator@@@@AEAV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11be0f0.h"

// Makes a solution that runs through the given locations in order. The tangent at each one follows from its two neighbours,
// or from itself and its one neighbour at the ends. False when there are fewer than two locations.
bool Pathing::Function11be0f0(const BSTArray<BSPathingLocation, BSScrapArrayAllocator>& a_locations,
    BSTSmartPointer<BSPathingSolution>& a_solutionOut)
{
    AutoMemContext context(kMemContext4E);
    bool built = false;
    if (a_locations.QSize() > 1) {
        a_solutionOut = new BSPathingSolution();
        a_solutionOut->AddVirtualNode(a_locations.QItems()[0]);

        const std::uint32_t count = a_locations.QSize();
        for (std::uint32_t i = 0; i < count; ++i) {
            const BSPathingLocation* const locations = a_locations.QItems();
            const NiPoint3& next = locations[i == count - 1 ? count - 1 : i + 1].location;
            const NiPoint3& previous = locations[i == 0 ? 0 : i - 1].location;
            const float smoothing = fStaticPathTangentSmoothingFactor.data.f;
            NiPoint3 tangent;
            tangent.x = (next.x - previous.x) * smoothing;
            tangent.y = (next.y - previous.y) * smoothing;
            tangent.z = (next.z - previous.z) * smoothing;
            a_solutionOut->AddNode(locations[i], tangent);
        }

        a_solutionOut->AddVirtualNode(a_locations.QItems()[a_locations.QSize() - 1]);
        a_solutionOut->SetLoadedVirtualNodeIndices(0, 1);
        built = true;
    }
    return built;
}
