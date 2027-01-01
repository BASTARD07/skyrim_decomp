// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: declarations from the pinned image listing and CrashLogger PDB headers, with the water test credited below.
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangle::Write, BSNavmeshTriangle::Read, BSNavmeshTriangle::flags, a_stream: GUESS(low)
// BSPathingStreamWrite, BSNavmeshTriangle::Function11fe0d0, a_edge, a_height, a_leftOpen, a_rightOpen: GUESS(low)
// BSNavmeshTriangle::IsWater, kWaterBit, kNoNeighbor: GUESS(low)
// Adapted bodies: IsWater uses the bit test of FindTriangleForLocationWaterFilter_11b8fe0.h at c3d8751fc5.
#pragma once

#include <cstddef>
#include <cstdint>

class BSPathingStreamRead;
class BSPathingStreamWrite;

// A navmesh triangle. Its layout and the stream it writes to are the evidence for the owner.
struct BSNavmeshTriangle
{
    static constexpr std::uint16_t kNoNeighbor = 0xFFFF;
    static constexpr std::uint32_t kWaterBit = 9;

    // Tells whether the triangle lies in water.
    inline bool IsWater() const { return (flags >> kWaterBit) & 1; }

    // Stores the cover along one edge.
    void Function11fe0d0(std::uint16_t a_edge, std::uint16_t a_height, std::uint8_t a_leftOpen, std::uint8_t a_rightOpen);  // callee at 0x11fe0d0

    // Writes the three vertex indices, the three neighbour entries and the flags.
    void Write(BSPathingStreamWrite* a_stream) const;

    // Reads the same record back.
    void Read(BSPathingStreamRead& a_stream);  // callee at 0x11fe030

    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06, neighbour or extra edge index when the link bit is set
    std::uint32_t flags;         // 0C: triangle and traversal flags, written as one value
};
static_assert(offsetof(BSNavmeshTriangle, vertices) == 0x00, "BSNavmeshTriangle::vertices offset");
static_assert(offsetof(BSNavmeshTriangle, triangles) == 0x06, "BSNavmeshTriangle::triangles offset");
static_assert(offsetof(BSNavmeshTriangle, flags) == 0x0C, "BSNavmeshTriangle::flags offset");
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");
