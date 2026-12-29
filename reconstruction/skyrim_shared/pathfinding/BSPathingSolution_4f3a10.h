// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AddVirtualNode_4f3a10, AddNode_4f9830, SetLoadedVirtualNodeIndices_11d7bc0: GUESS(low) STANDIN; the merged AutoRegisterPathBuilderFactory_4fa260.h has them as members of BSPathingSolution
// BSPathingSolution, BSPathingLocation, NiPoint3: STANDIN GUESS(low); only named here
// niPointZero, a_solution, a_location, a_tangent, a_first, a_second: GUESS(low)
#pragma once

#include <cstdint>

class BSPathingLocation;
class BSPathingSolution;
struct NiPoint3;

extern const NiPoint3 niPointZero;  // data at 0x331c458

// Adds a virtual node at a location to the path and gives its index.
std::int32_t AddVirtualNode_4f3a10(BSPathingSolution* a_solution, const BSPathingLocation& a_location);  // callee at 0x4f3a10
// Adds a node at a location to the current path and gives its index.
std::int32_t AddNode_4f9830(BSPathingSolution* a_solution, const BSPathingLocation& a_location, const NiPoint3& a_tangent);  // callee at 0x4f9830
// Says which virtual nodes are the first and the last one that is loaded.
void SetLoadedVirtualNodeIndices_11d7bc0(BSPathingSolution* a_solution, std::uint32_t a_first, std::uint32_t a_second);  // callee at 0x11d7bc0
